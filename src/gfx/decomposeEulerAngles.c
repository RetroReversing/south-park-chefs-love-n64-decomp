#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80107DB8 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
void angleSinCos(f32, f32 *, f32 *);
f32 atan2Approx(f32, f32);
f32 fastCos(f32);
f32 approxAsinf(f32);

typedef struct { f32 f0; f32 f4; f32 f8; } Rec;

/* Re-derives the three Euler angles of a rotation in place. The middle angle is clamped and its cosine checked: away from gimbal lock the first and third angles come from atan2 of the rotation terms; near gimbal lock the third angle is zero and the first is taken from the remaining terms. */ void decomposeEulerAngles(Rec *angles) {
    f32 trig[6];
    f32 midAngle;
    f32 firstAngle;
    f32 thirdAngle;
    f32 midClamped;
    f32 midCos;
    f32 ce;
    f32 eval;
    f32 t2;
    f32 x0;

    angleSinCos(angles->f0, &trig[0], &trig[1]);
    angleSinCos(angles->f4, &trig[2], &trig[3]);
    angleSinCos(angles->f8, &trig[4], &trig[5]);
    midClamped = -trig[2] * trig[5];
    if (*(f32 *)0x13A280 < midClamped) {
        midClamped = *(f32 *)0x13A280;
    }
    if (midClamped < *(f32 *)0x13A284) {
        midClamped = *(f32 *)0x13A284;
    }
    midAngle = approxAsinf(-midClamped);
    midCos = fastCos(midAngle);
    if ((*(f32 *)0x13A288 < midCos) || (midCos < *(f32 *)0x13A28C)) {
        ce = trig[2] * trig[4];
        eval = trig[4];
        x0 = trig[0];
        t2 = trig[3] * trig[5];
        firstAngle = atan2Approx((trig[1] * ce) + (x0 * trig[3]), (-x0 * ce) + (trig[3] * trig[1]));
        thirdAngle = atan2Approx(eval, t2);
    } else {
        firstAngle = atan2Approx(-trig[5] * trig[0], trig[5] * trig[1]);
        thirdAngle = 0.0f;
    }
    angles->f0 = firstAngle;
    angles->f4 = midAngle;
    angles->f8 = thirdAngle;
}

