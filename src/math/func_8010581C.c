#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
f32 sqrtf(f32);

/* Distance between two 3D points, each stored as three consecutive floats (x, y, z). */
f32 func_8010581C(f32 *a, f32 *b) {
    f32 dx;
    f32 dy;
    f32 dz;
    f32 len2;
    f32 len;

    dx = a[0] - b[0];
    dy = a[1] - b[1];
    dz = a[2] - b[2];
    len2 = (dx * dx) + (dy * dy) + (dz * dz);
    len = 0.0f;
    if (!(len2 <= 0.0f)) {
        len = sqrtf(len2);
    }
    return len;
}

