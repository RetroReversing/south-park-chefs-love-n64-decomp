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
void func_80104270(Row *m) {
    V3 a;
    V3 b;
    V3 c;
    f32 mag;
    f32 inv;
    a.x = m[0].v.x;
    a.y = m[0].v.y;
    a.z = m[0].v.z;
    b.x = m[1].v.x;
    b.y = m[1].v.y;
    b.z = m[1].v.z;
    normalize(&a);
    mag = b.x * b.x + b.y * b.y + b.z * b.z;
    if (mag == 0.0f) {
        mag = D_0013A510;
    }
    inv = D_0013A514 / safeSqrt(mag);
    b.x *= inv;
    b.y *= inv;
    b.z *= inv;
    cross(&c, &a, &b);
    cross(&b, &c, &a);
    copy(&m[0].v, &a);
    m[1].v.x = b.x;
    m[1].v.y = b.y;
    m[1].v.z = b.z;
    m[2].v.x = c.x;
    m[2].v.y = c.y;
    m[2].v.z = c.z;
}

