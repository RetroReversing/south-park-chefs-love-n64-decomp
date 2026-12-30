#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct {
    char pad0[8];
    s32 volume;
    s32 baseVolume;
    char pad10[8];
    s16 pan;
    char pad1A[0xE];
    f32 distance;
    char pad2C[0x10];
    s8 curve;
    char pad3D[3];
} VoiceMix;

typedef struct {
    char pad0[0xC];
    VoiceMix mix;
    char pad4C[0x14];
    s16 pitch;
    char pad62[0xA];
    f32 scale;
    char pad70[0xC];
    s32 flags;
    char pad80[8];
} Voice;

extern u8 swayVoiceTemplates[];
typedef struct {
    char pad0[0x1C10];
    f32 x, y, z;
    f32 angle;
    char pad1C20[8];
    f32 range;
} SwayGlobal;
extern SwayGlobal swayState;
extern s16 sinTable[];
extern f32 D_800D4C94;
extern f32 D_800D4C98;

f32 sqrtIfPositive(f32);
f32 fastCos(f32);
s16 floatHighBits16(f32);

#define MIN(a, b) ((a) > (b) ? (b) : (a))
#define MAX(a, b) ((a) < (b) ? (b) : (a))

static __inline__ f32 fastSin(f32 angle) {
    return (f32)sinTable[(s32)(angle * 651.89862f) & 0xFFF] * 3.125e-05f;
}

typedef struct {
    f32 x, y, z;
} Vec;

/* Places a sway voice at world position (x, y, z) relative to the listener: stores the position unless updating, then sets its distance, stereo pan, volume (falloff curve applied) and pitch from that. */ void setSwayVoicePosition(s32 slot, f32 x, f32 y, f32 z, s32 isUpdate) {
    Voice *voice;
    VoiceMix *mix;
    SwayGlobal *listener;
    f32 weight = 0.0f;
    f32 dx, dy, dz, d2, dist, inv, pan, t;

    if (slot != -1) {
        voice = &((Voice *)swayVoiceTemplates)[slot];
        mix = &((Voice *)swayVoiceTemplates)[slot].mix;
        if (isUpdate == 0) {
            *(f32 *)((u8 *)voice + 0x3C) = x;
            *(f32 *)((u8 *)voice + 0x40) = y;
            *(f32 *)((u8 *)voice + 0x44) = z;
        }
        listener = (SwayGlobal *)(swayVoiceTemplates - 0x104);
        dx = x;
        dx = listener->x - dx;
        dy = y - listener->y;
        dz = z - listener->z;
        dist = MAX(sqrtIfPositive(dx * dx + dy * dy + dz * dz), 0.001f);
        z = 1.0f / dist;
        dx *= z;
        dz *= z;
        z = dz;
        mix->distance = dist;
        pan = fastCos(swayState.angle) * dx + -fastSin(swayState.angle) * z;
        if (*(s32 *)((u8 *)voice + 0x28) != 0 || (voice->flags & 0x1000)) {
            z = MIN(MAX(dist / swayState.range, 0.0f), 1.0f);
            mix->pan = (u8)MAX(MIN((z * pan + 1.0f) * 63.5, 127.0), 0.0);
            switch (mix->curve) {
            case 0:
                weight = z;
                break;
            case 2:
                weight = z * z * z;
                break;
            case 1:
                weight = z * z;
                break;
            }
            mix->volume = (s32)((f32)mix->baseVolume * (1.0f - weight));
        } else {
            z = MIN(MAX(dist / 400.0f, 0.0f), 1.0f);
            switch (mix->curve) {
            case 0:
                weight = z;
                break;
            case 2:
                weight = z * z * z;
                break;
            case 1:
                weight = z * z;
                break;
            }
            if (D_800D4C98 < dist) {
                mix->volume = (s32)(weight * (f32)mix->baseVolume);
            } else {
                mix->volume = (s32)(((dist * weight - dist) / D_800D4C98 + 1.0f) * (f32)mix->baseVolume);
            }
            if (dist < D_800D4C94) {
                mix->pan = 0x40;
            } else {
                mix->pan = (u8)MAX(MIN((pan + 1.0f) * 63.5f, 127.0f), 0.0f);
            }
        }
        voice->pitch = floatHighBits16((f32)mix->volume);
        if (voice->flags & 4) {
            mix->volume = (s32)((f32)mix->volume * voice->scale);
        }
    }
}

