#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

extern void angleSinCos(f32 angle, f32 *sin, f32 *cos);

/* Rotates the vector in about the X axis by angle, writing the result to out. X is unchanged. */
void func_80105A68(Vec3 *out, Vec3 *in, f32 angle) {
    Vec3 rotated;
    f32 sinA;
    f32 cosA;

    angleSinCos(angle, &sinA, &cosA);
    rotated.x = in->x;
    rotated.y = (cosA * in->y) - (sinA * in->z);
    rotated.z = (cosA * in->z) + (sinA * in->y);
    *out = rotated;
}

