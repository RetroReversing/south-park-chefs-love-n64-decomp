#include "common_local_source_1073741824292.h"

typedef struct { f32 x, y, z; } Vec3;

/* Clips a convex polygon (in, n vertices) against the plane a*x + b*y + c*z + d >= 0 and writes the kept vertices and crossing points to out. Returns 1 if any edge crossed the plane, and stores the output vertex count in *outCount. */
s32 clipPolygonToPlane(Vec3 *out, s32 *outCount, Vec3 *in, s32 n, f32 a, f32 b, f32 c, f32 d) {
    Vec3 dir;
    Vec3 *prev;
    Vec3 *p;
    s32 prevInside;
    s32 inside;
    s32 count;
    s32 crossed;
    s32 i;
    f32 denom;
    f32 dist;
    f32 t;

    count = 0;
    crossed = 0;
    *outCount = 0;
    if (n == 0) {
        return 0;
    }
    prev = &in[n - 1];
    prevInside = prev->x * a + prev->y * b + prev->z * c + d >= 0.0f;
    for (i = 0; i < n; i++, in++) {
        inside = in->x * a + in->y * b + in->z * c + d >= 0.0f;
        if (prevInside) {
            *out++ = *prev;
            count++;
        }
        if (prevInside != inside) {
            p = out;
            dir.x = in->x - prev->x;
            dir.y = in->y - prev->y;
            dir.z = in->z - prev->z;
            dist = -(a * prev->x + b * prev->y + c * prev->z + d);
            denom = a * dir.x + b * dir.y + c * dir.z;
            crossed = 1;
            out++;
            count++;
            if (denom < 0.001 && denom > -0.001) {
                t = 0.5f;
            } else {
                t = dist / denom;
            }
            p->x = prev->x + t * dir.x;
            p->y = prev->y + t * dir.y;
            p->z = prev->z + t * dir.z;
        }
        prev = in;
        prevInside = inside;
    }
    *outCount = count;
    return crossed;
}
