#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
f32 angleTan(f32);
void convertPointSpace(s32, s32, f32 *, s32, f32 *);

typedef struct {
    u8 pad0[0x118];
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
    f32 aspect;
    f32 fov;
    f32 nearZ;
    f32 farZ;
    u8 pad138[0x10];
    f32 sx;
    f32 sy;
    u8 pad150[0x76];
    u16 flags;
} Cam;

/* Transforms pt into view space, refreshes the cached slopes when the camera is dirty (flag 2), and returns 1 if the point is inside the frustum */ s32 isPointVisible(Cam *cam, s32 space, f32 *pt) {
    f32 viewPt[3];
    f32 slope[2];
    f32 viewW;
    f32 viewH;
    f32 focal;
    f32 z, n, x, y, fa;
    f32 q0, q1;

    convertPointSpace((s32) cam, 1, viewPt, space, pt);
    if (cam->flags & 2) {
        viewW = (f32) (cam->right - cam->left);
        viewH = (f32) (cam->bottom - cam->top);
        focal = *(f32 *)0x13AE34 / angleTan(cam->fov * *(f32 *)0x13AE30);
        cam->sx = focal;
        cam->flags &= 0xFFFD;
        cam->sy = (focal / cam->aspect) * (viewW / viewH);
    }
    x = cam->sx;
    z = viewPt[2];
    n = cam->nearZ;
    y = cam->sy;
    slope[0] = x;
    slope[1] = y;
    if (!(z < n)) {
        if (cam->farZ < z) {
            return 0;
        }
        if (z < viewPt[0] * x) {
            return 0;
        }
        if (z < -viewPt[0] * x) {
            return 0;
        }
        if (z < viewPt[1] * y) {
            return 0;
        }
        if (z < -viewPt[1] * y) {
            return 0;
        }
        return 1;
    }
    return 0;
}

