#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern void angleSinCos(f32 arg0, f32 *arg1, f32 *arg2);

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

/* Rotates v about the Z axis by angle and writes the result to out. */
void func_80105B90(Vec3 *out, Vec3 *v, f32 angle) {
    Vec3 rotated;
    f32 sinA;
    f32 cosA;

    angleSinCos(angle, &sinA, &cosA);
    rotated.x = (cosA * v->x) - (sinA * v->y);
    rotated.y = (cosA * v->y) + (sinA * v->x);
    rotated.z = v->z;
    *out = rotated;
}
