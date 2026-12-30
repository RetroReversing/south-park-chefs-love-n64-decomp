#include "common_local_source_1073741824735.h"

typedef struct {
    u8 pad0[0x14];
    void *state;
    u8 pad18[8];
    s32 delta;
    s32 first;
    u8 pad28[0xC];
} Rs;
typedef struct {
    s16 fc;
    u8 pad2[0x26];
    void *fstate;
} LP;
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
    LP *lp;
    Rs *rs;
} Delay;
typedef struct {
    void *source;
    void *handler;
    u8 pad8[0xC];
    s16 *base;
    s16 *input;
    u32 length;
    Delay *delay;
    u8 section_count;
    void *paramHdl;
} Fx;
typedef struct {
    u8 pad[0x18];
    s32 outputRate;
    u8 fxType;
    s32 *params;
} Cfg;

u32 alHeapDBAlloc(s32, s32, void *, s32, s32);
void initAudioObjectBase(void *, s32, s32, s32);
void setLowPassCutoff(void *);
extern u8 D_11A7B0[];
extern u8 D_11AB54[];
extern u8 D_11AB68[];
extern s32 D_800C06C0[];
extern s32 D_800C0728[];
extern s32 D_800C07B0[];
extern s32 D_800C07D8[];
extern s32 D_800C0800[];
extern s32 D_800C0828[];

/* Sets up an audio effect's delay sections: picks the parameter table for the effect type, allocates the delay buffer and the per-section delay, resample and low-pass state from the heap, and clears the buffer. */ void fxDelayInit(Fx *r, Cfg *c, void *hp)
{
    u16 i, j, k;
    s32 *param;
    Delay *d;

    initAudioObjectBase(r, 0, (s32)D_11AB54, 5);
    r->handler = D_11A7B0;
    r->paramHdl = D_11AB68;

    switch (c->fxType) {
    case 1:
        param = D_800C06C0;
        break;
    case 2:
        param = D_800C0728;
        break;
    case 5:
        param = D_800C07B0;
        break;
    case 3:
        param = D_800C07D8;
        break;
    case 4:
        param = D_800C0800;
        break;
    case 6:
        param = c->params;
        break;
    default:
        param = D_800C0828;
        break;
    }

    j = 0;
    r->section_count = param[j++];
    r->length = param[j++];

    r->delay = (Delay *)alHeapDBAlloc(0, 0, hp, r->section_count, sizeof(Delay));
    r->base = (s16 *)alHeapDBAlloc(0, 0, hp, r->length, sizeof(s16));
    r->input = r->base;

    for (k = 0; k < r->length; k++)
        r->base[k] = 0;

    for (i = 0; i < r->section_count; i++) {
        d = &r->delay[i];
        d->input = param[j++];
        d->output = param[j++];
        d->fbcoef = param[j++];
        d->ffcoef = param[j++];
        d->gain = param[j++];

        if (param[j]) {
            d->rsinc = ((f32)param[j++]) * 0.001f * 2.0 / c->outputRate;
            d->rsgain = (f32)param[j++] * ((d->output - d->input) * 5.776226504666198e-06);
            d->rsval = 1.0;
            d->rsdelta = 0.0;
            d->rs = (Rs *)alHeapDBAlloc(0, 0, hp, 1, sizeof(Rs));
            d->rs->state = (void *)alHeapDBAlloc(0, 0, hp, 1, 0x20);
            d->rs->delta = 0.0;
            d->rs->first = 1;
        } else {
            d->rs = 0;
            j++;
            j++;
        }

        if (param[j]) {
            d->lp = (LP *)alHeapDBAlloc(0, 0, hp, 1, 0x30);
            d->lp->fstate = (void *)alHeapDBAlloc(0, 0, hp, 1, 8);
            d->lp->fc = param[j++];
            setLowPassCutoff(d->lp);
        } else {
            d->lp = 0;
            j++;
        }
    }
}
