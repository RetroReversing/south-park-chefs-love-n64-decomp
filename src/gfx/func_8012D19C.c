#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
s16 floatHighBits16(f32);
f32 unpackFloat16(s16);
f32 sampleCurve(f32);
s32 rand(void);
extern s16 jitterOffsets[];

typedef struct { u8 b[4]; } U4;
typedef struct { U4 a; U4 b; } U8;
typedef struct { u8 b[8]; s16 h; } PackedTrack;

/* Copies a packed-float track from src into dst, applies random jitter, drift and a clamp
 * (flags 0x2/0x40/0x80 and src flags 0x100/0x2), then writes the eased value and slope into dst. */
void func_8012D19C(u8 *src, u8 *dst, s32 flags) {
    u8 *track;
    u8 *out;
    f32 jittered;
    f32 startValue;
    f32 finalValue;
    s32 driftFlag;

    track = dst + 0x4C;
    *(PackedTrack *) (dst + 0x4C) = *(PackedTrack *) (src + 0x14);
    out = dst + 0xC;

    if ((flags & 2) || (*(u16 *) (src + 6) & 0x100)) {
        jittered = unpackFloat16(*(s16 *) track);
        *(s16 *) track = floatHighBits16(jittered + (f32) jitterOffsets[rand() % 11]);
    }
    driftFlag = flags & 0x40;
    if (driftFlag != 0) {
        *(s16 *) track = floatHighBits16(unpackFloat16(*(s16 *) track) + *(f32 *) 0x13B760);
    }
    if (flags & 0x80) {
        *(s16 *) track = floatHighBits16(unpackFloat16(*(s16 *) track) - *(f32 *) 0x13B764);
    }
    if (*(f32 *) 0x13B768 <= unpackFloat16(*(s16 *) track)) {
        *(s16 *) track = floatHighBits16(*(f32 *) 0x13B768);
    }
    if (*(u16 *) (src + 6) & 2) {
        *(f32 *) (out + 0x14) = unpackFloat16(*(s16 *) track);
        startValue = unpackFloat16(*(s16 *) (track + 2));
        *(f32 *) (dst + 0x5C) = (startValue - unpackFloat16(*(s16 *) (track + 4))) / (f32) *(s16 *) (track + 6);
        *(f32 *) (dst + 0x58) = unpackFloat16(*(s16 *) (track + 2));
    }
    finalValue = sampleCurve(unpackFloat16(*(s16 *) track));
    *(f32 *) (out + 0x14) = finalValue;
    *(s16 *) track = floatHighBits16(finalValue);
}

