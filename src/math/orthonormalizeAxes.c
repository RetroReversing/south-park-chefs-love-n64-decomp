#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
typedef struct { V3 v; f32 w; } Row;
f32 sqrtf(f32);
extern f32 D_0013A508, D_0013A50C, D_0013A510, D_0013A514;
static inline f32 safeSqrt(f32 m) {
    if (m <= 0.0f) {
        return 0.0f;
    }
    return sqrtf(m);
}
static inline void normalize(V3 *v) {
    f32 mag;
    f32 inv;
    mag = v->x * v->x + v->y * v->y + v->z * v->z;
    if (mag == 0.0f) {
        mag = D_0013A508;
    }
    inv = D_0013A50C / safeSqrt(mag);
    v->x *= inv;
    v->y *= inv;
    v->z *= inv;
}
static inline void cross(V3 *o, V3 *a, V3 *b) {
    V3 t;
    t.x = a->y * b->z - a->z * b->y;
    t.y = a->z * b->x - a->x * b->z;
    t.z = a->x * b->y - a->y * b->x;
    *o = t;
}
static inline void copy(V3 *d, V3 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

/* Makes the three axis rows of a 3x4 matrix orthonormal: the x axis (row 0) is normalized, the y axis (row 1) is made unit length and then the z axis is the cross product x * y, and y is rebuilt as z * x. */
void orthonormalizeAxes(Row *rows) {
    V3 xAxis;
    V3 yAxis;
    V3 zAxis;
    f32 mag;
    f32 inv;
    xAxis.x = rows[0].v.x;
    xAxis.y = rows[0].v.y;
    xAxis.z = rows[0].v.z;
    yAxis.x = rows[1].v.x;
    yAxis.y = rows[1].v.y;
    yAxis.z = rows[1].v.z;
    normalize(&xAxis);
    mag = yAxis.x * yAxis.x + yAxis.y * yAxis.y + yAxis.z * yAxis.z;
    if (mag == 0.0f) {
        mag = D_0013A510;
    }
    inv = D_0013A514 / safeSqrt(mag);
    yAxis.x *= inv;
    yAxis.y *= inv;
    yAxis.z *= inv;
    cross(&zAxis, &xAxis, &yAxis);
    cross(&yAxis, &zAxis, &xAxis);
    copy(&rows[0].v, &xAxis);
    rows[1].v.x = yAxis.x;
    rows[1].v.y = yAxis.y;
    rows[1].v.z = yAxis.z;
    rows[2].v.x = zAxis.x;
    rows[2].v.y = zAxis.y;
    rows[2].v.z = zAxis.z;
}

