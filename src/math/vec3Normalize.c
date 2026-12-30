#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8010AFAC in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

f32 sqrtf(f32);

/* Scales v to unit length. A zero vector gets a tiny squared length first so the division stays finite. */ void vec3Normalize(Vec3 *v) {
    f32 lenSq;
    f32 length;
    f32 invLength;

    lenSq = v->x * v->x + v->y * v->y + v->z * v->z;
    length = 0.0f;
    if (lenSq == 0.0f) {
        lenSq = *(f32 *) 0x13A6BC;
    }
    if (!(lenSq <= 0.0f)) {
        length = sqrtf(lenSq);
    }
    invLength = *(f32 *) 0x13A6C0 / length;
    v->x *= invLength;
    v->y *= invLength;
    v->z *= invLength;
}

