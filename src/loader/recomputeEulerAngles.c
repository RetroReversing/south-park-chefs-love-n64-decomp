#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80107F40 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
void angleSinCos(f32, f32 *, f32 *);
f32 atan2Approx(f32, f32);
f32 fastCos(f32);
f32 approxAsinf(f32);

typedef struct { f32 f0; f32 f4; f32 f8; } Rec;

/* Rebuilds yaw, pitch and roll from the three angles in arg0: takes sin/cos of each, clamps the pitch sine, then extracts the angles with atan2, with a fallback near gimbal lock. */ void recomputeEulerAngles(Rec *arg0) {
    f32 sincos[6];
    f32 pitch;
    f32 yaw;
    f32 roll;
    f32 sinPitch;
    f32 cosPitch;
    f32 ce;
    f32 eval;
    f32 t2;
    f32 x0;
    f32 a;
    f32 b;
    f32 c;
    f32 p;

    angleSinCos(arg0->f0, &sincos[0], &sincos[1]);
    angleSinCos(arg0->f4, &sincos[2], &sincos[3]);
    angleSinCos(arg0->f8, &sincos[4], &sincos[5]);
    sinPitch = (sincos[3] * sincos[0] * sincos[4]) - (sincos[2] * sincos[5]);
    if (*(f32 *)0x13A290 < sinPitch) {
        sinPitch = *(f32 *)0x13A290;
    }
    if (sinPitch < *(f32 *)0x13A294) {
        sinPitch = *(f32 *)0x13A294;
    }
    pitch = approxAsinf(-sinPitch);
    cosPitch = fastCos(pitch);
    if ((*(f32 *)0x13A298 < cosPitch) || (cosPitch < *(f32 *)0x13A29C)) {
        t2 = sincos[3] * sincos[5];
        ce = sincos[2] * sincos[4];
        b = sincos[0] * t2;
        eval = sincos[1] * sincos[4];
        a = sincos[1] * sincos[3];
        c = ce * sincos[0];
        p = t2 + c;
        yaw = atan2Approx(ce + b, a);
        roll = atan2Approx(eval, p);
    } else {
        yaw = atan2Approx(sincos[0], sincos[1] * sincos[5]);
        roll = 0.0f;
    }
    arg0->f0 = yaw;
    arg0->f4 = pitch;
    arg0->f8 = roll;
}

