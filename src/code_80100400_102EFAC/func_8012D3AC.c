#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern s16 D_800D4E20[];
s16 floatHighBits16(f32);
f32 unpackFloat16(s32);

typedef struct { s16 value, from, to, frames, extra; } Params;
typedef struct { u8 pad0[8]; s32 x; s32 y; } Out;
typedef struct { u8 pad0[6]; u16 flags; u8 pad8[2]; Params params; } Src;
typedef struct { u8 pad0[0xC]; Out out; u8 pad1C[0x44]; Params params; u8 pad6A[2]; f32 cur; f32 step; } Track;

static inline s16 lookup(s32 idx) {
    s16 *tbl = D_800D4E20;
    s32 o;
    if (idx >= 0) o = idx * 2; else o = -idx * 2;
    return *(s16 *)((u8 *)tbl + o);
}

void func_8012D3AC(Src *src, Track *track) {
    Out *out = &track->out;
    Params *p = &track->params;

    if (src->flags & 4) {
        s32 idx;

        track->params = src->params;
        out->x = unpackFloat16(track->params.value);
        track->step = (unpackFloat16(p->from) - unpackFloat16(p->to)) / p->frames;
        track->cur = unpackFloat16(p->from);
        idx = unpackFloat16(src->params.value);
        out->x = lookup(idx) * track->cur;
        p->value = floatHighBits16(lookup(idx));
        out->y = unpackFloat16(p->value);
    } else {
        s32 v = lookup(unpackFloat16(src->params.value));

        out->x = v;
        out->y = v;
    }
}

