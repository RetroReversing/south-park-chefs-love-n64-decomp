#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x118];
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;
    f32 dist;
    f32 fov;
    u8 pad130[8];
    f32 left;
    f32 right;
    f32 top;
    f32 bottom;
    f32 sx;
    f32 sy;
    u8 pad150[0x1C6 - 0x150];
    u16 flags;
} Cam;

f32 angleTan(f32);

static inline void getScale(Cam *c, f32 *sx, f32 *sy) {
    *sx = c->sx;
    *sy = c->sy;
}

/* Recomputes the camera's screen scale when flagged, then returns the frustum edges (left, right, top, bottom) for the camera. */ void computeCameraFrustum(Cam *c, f32 *outLeft, f32 *outRight, f32 *outTop, f32 *outBottom) {
    if (c->flags & 1) {
        if (c->flags & 2) {
            f32 w = (f32) (c->x1 - c->x0);
            f32 ht = (f32) (c->y1 - c->y0);
            f32 h = *(f32 *)0x13AED4 / angleTan(c->fov * *(f32 *)0x13AED0);
            c->sx = h;
            c->sy = h / c->dist * (w / ht);
            c->flags &= ~2;
        }
        {
        f32 sx, sy;
        getScale(c, &sx, &sy);
        c->left = (f32) (c->x1 + c->x0) * *(f32 *)0x13AED8;
        c->top = (f32) (c->y0 + c->y1) * *(f32 *)0x13AED8;
        c->right = -sx * ((f32) (c->x1 - c->x0) * *(f32 *)0x13AED8);
        c->flags &= ~1;
        c->bottom = -sy * ((f32) (c->y1 - c->y0) * *(f32 *)0x13AED8);
        c->bottom /= c->dist;
        }
    }
    *outLeft = c->left;
    *outTop = c->top;
    *outRight = c->right;
    *outBottom = c->bottom;
}

