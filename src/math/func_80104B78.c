#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
f32 fastSin(f32 arg0);
extern s16 sinTable;

/* Fills sinTable with 4096 signed 16-bit sine samples: entry i holds sin(i * 2*pi/4096) * 32000. */
void func_80104B78(void) {
    f32 angle;
    f32 angleStep;
    f32 amplitude;
    char *out;
    s32 i;

    angleStep = *(f32 *)0x13A528;
    i = 0;
    amplitude = *(f32 *)0x13A52C;
    out = (char *)&sinTable;
    do {
        angle = (f32) i * angleStep;
        i += 1;
        *(s16 *)out = (s16) (s32) (fastSin(angle) * amplitude);
        out += 2;
    } while (i < 0x1000);
}

