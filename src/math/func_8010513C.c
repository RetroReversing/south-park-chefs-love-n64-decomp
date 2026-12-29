#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern s16 sinTable[];

/* Returns tan(angle) (radians) as sin/cos read from the 4096-entry sine table; cosine is the sine shifted by pi/2. */ f32 func_8010513C(f32 angle) {
    f32 indexScale;
    f32 tableScale;
    f32 cosAngle;
    f32 cosValue;
    f32 sinValue;
    s32 cosIndex;
    s32 sinIndex;

    cosAngle = angle + *(f32 *)0x13A5E4;
    indexScale = *(f32 *)0x13A5E8;
    cosAngle = cosAngle * indexScale;
    tableScale = *(f32 *)0x13A5EC;
    cosIndex = (s32)cosAngle & 0xFFF;
    cosValue = (f32)sinTable[cosIndex] * tableScale;
    sinIndex = (s32)(angle * *(f32 *)0x13A5E8) & 0xFFF;
    sinValue = (f32)sinTable[sinIndex] * tableScale;
    return sinValue / cosValue;
}

