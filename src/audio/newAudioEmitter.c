#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
void *audioAccountBytes(s32);

/* Allocates a 16-byte audio emitter for the 24-bit id (stored big-endian in bytes 0-2) and sets its full volume; a non-NULL position is stored, negated and scaled, in bytes 8-10. */ void *newAudioEmitter(u32 id, void *position) {
    f32 positionScale;
    u8 idLowByte;
    void *emitter;

    emitter = audioAccountBytes(0x10);
    (*(u8 *)((s8 *)emitter + 0)) = (u8) (id >> 0x10);
    (*(u8 *)((s8 *)emitter + 1)) = (u8) (id >> 8);
    idLowByte = (u8) id;
    (*(u8 *)((s8 *)emitter + 2)) = idLowByte;
    (*(u8 *)((s8 *)emitter + 4)) = *(volatile u8 *)emitter;
    (*(s8 *)((s8 *)emitter + 3)) = 0;
    (*(s8 *)((s8 *)emitter + 7)) = 0;
    (*(s8 *)((s8 *)emitter + 0xB)) = 0x7F;
    (*(u8 *)((s8 *)emitter + 5)) = (*(u8 *)((s8 *)emitter + 1));
    (*(u8 *)((s8 *)emitter + 6)) = (*(u8 *)((s8 *)emitter + 2));
    if (position == NULL) {
        (*(s8 *)((s8 *)emitter + 8)) = 0;
        (*(s8 *)((s8 *)emitter + 9)) = 0;
        (*(s8 *)((s8 *)emitter + 0xA)) = 0;
    } else {
        positionScale = *(f32 *)0x0013AE04;
        (*(s8 *)((s8 *)emitter + 8)) = (s8) (s32) (-(*(f32 *)((s8 *)position + 0)) * positionScale);
        (*(s8 *)((s8 *)emitter + 9)) = (s8) (s32) (-(*(f32 *)((s8 *)position + 4)) * positionScale);
        (*(s8 *)((s8 *)emitter + 0xA)) = (s8) (s32) (-(*(f32 *)((s8 *)position + 8)) * positionScale);
    }
    return emitter;
}

