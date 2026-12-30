#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    u8 pad0[0x118];
    s32 x0;      /* 0x118 */
    s32 y0;      /* 0x11C */
    s32 x1;      /* 0x120 */
    s32 y1;      /* 0x124 */
    f32 dist;    /* 0x128 */
    f32 fov;     /* 0x12C */
    u8 pad130[8];
    f32 left;    /* 0x138 */
    f32 right;   /* 0x13C */
    f32 top;     /* 0x140 */
    f32 bottom;  /* 0x144 */
    f32 sx;      /* 0x148 */
    f32 sy;      /* 0x14C */
    u8 pad150[0x1C6 - 0x150];
    u16 flags;   /* 0x1C6 */
} Cam;

typedef struct { f32 x, y; } Vec2f;

void convertPointSpace(Cam *, s32, Vec3f *, s32, Vec3f *);
f32 func_8010513C(f32);

static inline void getScale(Cam *c, f32 *sx, f32 *sy) {
    *sx = c->sx;
    *sy = c->sy;
}

typedef struct { f32 v; } F32Out;
static inline void getRect(Cam *c, F32Out *l, F32Out *r, F32Out *t, F32Out *b) {
    if (c->flags & 1) {
        if (c->flags & 2) {
            f32 w = (f32) (c->x1 - c->x0);
            f32 ht = (f32) (c->y1 - c->y0);
            f32 h = *(f32 *)0x13AE68 / func_8010513C(c->fov * *(f32 *)0x13AE64);
            c->sx = h;
            c->sy = h / c->dist * (w / ht);
            c->flags &= ~2;
        }
        {
        f32 sx, sy;
        getScale(c, &sx, &sy);
        c->left = (f32) (c->x1 + c->x0) * *(f32 *)0x13AE6C;
        c->top = (f32) (c->y0 + c->y1) * *(f32 *)0x13AE6C;
        c->right = -sx * ((f32) (c->x1 - c->x0) * *(f32 *)0x13AE6C);
        c->flags &= ~1;
        c->bottom = -sy * ((f32) (c->y1 - c->y0) * *(f32 *)0x13AE6C);
        c->bottom /= c->dist;
        }
    }
    l->v = c->left;
    t->v = c->top;
    r->v = c->right;
    b->v = c->bottom;
}

/* Projects a world-space point and size into the camera, returning the on-screen size of worldSize at that point. */ f32 projectWorldSize(Cam *camera, Vec3f *worldPos, f32 worldSize) {
    Vec3f viewPos;
    f32 l, r, t, b;
    s32 viewY1;

    convertPointSpace(camera, 1, &viewPos, 0, worldPos);
    getRect(camera, (F32Out *)&l, (F32Out *)&r, (F32Out *)&t, (F32Out *)&b);
    if (viewPos.z < *(f32 *)0x13AE70) {
        viewPos.z = *(f32 *)0x13AE70;
    }
    viewY1 = camera->y1;
    return (-b * worldSize) / viewPos.z / (f32) (viewY1 - camera->y0 + 1) * *(f32 *)0x13AE74;
}

