#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
void angleSinCos(f32, f32 *, f32 *);
f32 atan2Approx(f32, f32);
f32 fastCos(f32);
f32 approxAsinf(f32);

typedef struct { f32 f0; f32 f4; f32 f8; } Rec;

/* Rewrites three Euler angles into the first, third and mid-angle decomposition, switching to a gimbal-lock branch when the mid angle is near ±90 degrees. */ void reorderEulerAngles(Rec *eulerAngles) {
    f32 trig[6];
    f32 midAngle;
    f32 firstAngle;
    f32 thirdAngle;
    f32 midClamped;
    f32 midCos;
    f32 sinF4Sin8;
    f32 sinF4;
    f32 t2;
    f32 x0,a,b,c,t0;

    angleSinCos(eulerAngles->f0, &trig[0], &trig[1]);
    angleSinCos(eulerAngles->f4, &trig[2], &trig[3]);
    angleSinCos(eulerAngles->f8, &trig[4], &trig[5]);
    midClamped = trig[3] * trig[4];
    if (*(f32 *)0x13A270 < midClamped) {
        midClamped = *(f32 *)0x13A270;
    }
    if (midClamped < *(f32 *)0x13A274) {
        midClamped = *(f32 *)0x13A274;
    }
    midAngle = approxAsinf(midClamped);
    midCos = fastCos(midAngle);
    if ((*(f32 *)0x13A278 < midCos) || (midCos < *(f32 *)0x13A27C)) {
        sinF4 = trig[2];
        sinF4Sin8 = trig[2] * trig[4];
        a = trig[1] * sinF4Sin8;
        t0 = trig[0] * trig[5];
        t2 = trig[3] * trig[5];
        b = trig[0] * sinF4Sin8;
        c = trig[1] * trig[5];
        firstAngle = atan2Approx(-(a - t0), b + c);
        thirdAngle = atan2Approx(sinF4, t2);
    } else {
        firstAngle = atan2Approx(trig[0] * trig[3], -((trig[0] * trig[2] * trig[5]) - (trig[1] * trig[4])));
        thirdAngle = 0.0f;
    }
    eulerAngles->f0 = firstAngle;
    eulerAngles->f4 = thirdAngle;
    eulerAngles->f8 = midAngle;
}

