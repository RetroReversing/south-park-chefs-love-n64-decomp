#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Acmd;

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))

#define aSetBuffer(pkt, f, i, o, c) { Acmd *_a = (Acmd *)pkt; \
    _a->w0 = (_SHIFTL(8, 24, 8) | _SHIFTL(f, 16, 8) | _SHIFTL(i, 0, 16)); \
    _a->w1 = (_SHIFTL(o, 16, 16) | _SHIFTL(c, 0, 16)); }
#define aMix(pkt, f, g, i, o) { Acmd *_a = (Acmd *)pkt; \
    _a->w0 = (_SHIFTL(12, 24, 8) | _SHIFTL(f, 16, 8) | _SHIFTL(g, 0, 16)); \
    _a->w1 = (_SHIFTL(i, 16, 16) | _SHIFTL(o, 0, 16)); }
#define aClearBuffer(pkt, d, c) { Acmd *_a = (Acmd *)pkt; \
    _a->w0 = _SHIFTL(2, 24, 8) | _SHIFTL(d, 0, 24); \
    _a->w1 = (u32)(c); }
#define aDMEMMove(pkt, i, o, c) { Acmd *_a = (Acmd *)pkt; \
    _a->w0 = _SHIFTL(10, 24, 8) | _SHIFTL(i, 0, 24); \
    _a->w1 = _SHIFTL(o, 16, 16) | _SHIFTL(c, 0, 16); }

typedef struct ALFilter_s {
    struct ALFilter_s *source;
    Acmd *(*handler)(void *, s16 *, s32, s32, Acmd *);
    void *setParam;
    s16 inp;
    s16 outp;
    s32 type;
} ALFilter;

typedef struct {
    u32 input;
    u32 output;
    s16 ffcoef;
    s16 fbcoef;
    s16 gain;
    f32 rsinc;
    f32 rsval;
    s32 rsdelta;
    f32 rsgain;
    void *lp;
    void *rs;
} ALDelay;

typedef struct {
    ALFilter filter;
    s16 *base;
    s16 *input;
    u32 length;
    ALDelay *delay;
    u8 section_count;
} ALFx;

extern char D_0013B0B0[];
extern char D_0013B0B4[];
void debugAssertNoOp(char *, char *, s32);
Acmd *reverbSaveBuffer(ALFx *r, s16 *curr_ptr, s32 buff, s32 count, Acmd *p);
Acmd *reverbLoadBuffer(ALFx *r, s16 *curr_ptr, s32 buff, s32 count, Acmd *p);
Acmd *reverbApplyDelay(ALFx *r, ALDelay *d, s32 buff, s32 incount, Acmd *p);
Acmd *reverbLowPass(void *lp, s32 buff, s32 count, Acmd *p);

/* Runs the reverb effect over outCount samples: mixes the dry input into DMEM, runs each delay section's feedback/filter chain, and appends the wet result to the RSP command list. */
Acmd *reverbProcess(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p)
{
    Acmd *cmd = p;
    ALFx *reverb = (ALFx *)filter;
    ALFilter *upstream = reverb->filter.source;
    s16 section, buf1, buf2, dryDmem, wetDmem, swap;
    s16 *inPtr, *outPtr, *prevOutPtr = 0;
    ALDelay *sectionDelay;

    if (!upstream) {
        debugAssertNoOp(D_0013B0B0, D_0013B0B4, 0x4B);
    }
    cmd = (*upstream->handler)(upstream, outp, outCount, sampleOffset, p);

    dryDmem = 0x6C0;
    wetDmem = 0x800;
    buf1 = 0;
    buf2 = 0x140;

    aSetBuffer(cmd++, 0, 0, 0, outCount << 1);
    aMix(cmd++, 0, 0xDA83, 0x6C0, dryDmem);
    aMix(cmd++, 0, 0x5A82, 0x800, dryDmem);
    cmd = reverbSaveBuffer(reverb, reverb->input, dryDmem, outCount, cmd);
    aClearBuffer(cmd++, wetDmem, outCount << 1);

    for (section = 0; section < reverb->section_count; section++) {
        sectionDelay = &reverb->delay[section];
        inPtr = &reverb->input[-sectionDelay->input];
        outPtr = &reverb->input[-sectionDelay->output];

        if (inPtr == prevOutPtr) {
            swap = buf2;
            buf2 = buf1;
            buf1 = swap;
        } else {
            cmd = reverbLoadBuffer(reverb, inPtr, buf1, outCount, cmd);
        }
        cmd = reverbApplyDelay(reverb, sectionDelay, buf2, outCount, cmd);

        if (sectionDelay->ffcoef) {
            aMix(cmd++, 0, (u16)sectionDelay->ffcoef, buf1, buf2);
            if (!sectionDelay->rs && !sectionDelay->lp) {
                cmd = reverbSaveBuffer(reverb, outPtr, buf2, outCount, cmd);
            }
        }
        if (sectionDelay->fbcoef) {
            aMix(cmd++, 0, (u16)sectionDelay->fbcoef, buf2, buf1);
            cmd = reverbSaveBuffer(reverb, inPtr, buf1, outCount, cmd);
        }
        if (sectionDelay->lp) {
            cmd = reverbLowPass(sectionDelay->lp, buf2, outCount, cmd);
        }
        if (!sectionDelay->rs) {
            cmd = reverbSaveBuffer(reverb, outPtr, buf2, outCount, cmd);
        }
        if (sectionDelay->gain) {
            aMix(cmd++, 0, (u16)sectionDelay->gain, buf2, wetDmem);
        }
        prevOutPtr = &reverb->input[sectionDelay->output];
    }

    reverb->input += outCount;
    if (reverb->input > &reverb->base[reverb->length]) {
        reverb->input -= reverb->length;
    }

    aDMEMMove(cmd++, wetDmem, 0x6C0, outCount << 1);
    return cmd;
}
