#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern s16 D_800D4E20[];
s16 floatHighBits16(f32);
f32 unpackFloat16(s32);

typedef struct { s16 value, from, to, frames, extra; } Params;
typedef struct { u8 pad0[8]; s32 x; s32 y; } Out;
typedef struct { u8 pad0[6]; u16 flags; u8 pad8[2]; Params params; } Src;
typedef struct { u8 pad0[0xC]; Out out; u8 pad1C[0x44]; Params params; u8 pad6A[2]; f32 cur; f32 step; } Track;

static inline s16 lookup(s32 angleIndex) {
    s16 *table = D_800D4E20;
    s32 byteOffset;
    if (angleIndex >= 0) byteOffset = angleIndex * 2; else byteOffset = -angleIndex * 2;
    return *(s16 *)((u8 *)table + byteOffset);
}

/* Initializes a sway track from a source entry. With flag 4 set, copies the params,
   computes the per-frame step and start value, and writes the output; otherwise
   writes the table lookup of the source value to both outputs. */
void initSwayTrack(Src *src, Track *track) {
    Out *out = &track->out;
    Params *params = &track->params;

    if (src->flags & 4) {
        s32 angleIndex;

        track->params = src->params;
        out->x = unpackFloat16(track->params.value);
        track->step = (unpackFloat16(params->from) - unpackFloat16(params->to)) / params->frames;
        track->cur = unpackFloat16(params->from);
        angleIndex = unpackFloat16(src->params.value);
        out->x = lookup(angleIndex) * track->cur;
        params->value = floatHighBits16(lookup(angleIndex));
        out->y = unpackFloat16(params->value);
    } else {
        s32 tableValue = lookup(unpackFloat16(src->params.value));

        out->x = tableValue;
        out->y = tableValue;
    }
}
