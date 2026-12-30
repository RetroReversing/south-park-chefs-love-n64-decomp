#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
f32 sqrtIfPositive(f32);
f32 angleTan(f32);
void Vec3f_Sub(void *, void *, void *);
typedef struct { f32 x, y, z; } Vec3f;
typedef struct { f32 x, y; } Vec2f;
void convertPointSpace(s32, s32, Vec3f *, s32, Vec3f *);

typedef struct {
    u8 pad0[0x118];
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;
    f32 aspectScale;
    f32 fov;
    u8 pad130[0x18];
    f32 unk148;
    f32 unk14C;
    Vec3f corner[4];
    s16 space;
    u8 pad182[0x44];
    u16 flags;
} Camera;

// Returns the four far-plane corners of the camera's view frustum in the given
// space. The corners are rebuilt when the FOV/viewport changes or the space
// differs from the cached one, then converted and made relative to the origin.
void getCameraFrustumCorners(Camera *cam, s32 space, Vec3f *cornerA, Vec3f *cornerB, Vec3f *cornerC, Vec3f *cornerD) {
    Vec3f origin;
    Vec2f size;
    f32 dirX;
    f32 dirY;
    f32 dirLen;
    f32 extentX;
    f32 extentY;

    if ((cam->flags & 0x40) || (cam->space != space)) {
        if (cam->flags & 2) {
            f32 w = (f32) (cam->x1 - cam->x0);
            f32 h = (f32) (cam->y1 - cam->y0);
            f32 dist = *(f32 *)0x13AE28 / angleTan(cam->fov * *(f32 *)0x13AE24);

            cam->unk148 = dist;
            cam->flags &= ~2;
            cam->unk14C = dist / cam->aspectScale * (w / h);
        }
        extentX = cam->unk148;
        extentY = cam->unk14C;
        dirX = *(f32 *)0x13AE2C / extentX;
        dirY = *(f32 *)0x13AE2C / extentY;
        dirLen = *(f32 *)0x13AE2C;
        size.x = extentX;
        size.y = extentY;
        dirLen /= sqrtIfPositive(dirX * dirX + dirY * dirY + dirLen);
        dirX *= dirLen;
        dirY *= dirLen;
        cam->corner[0].x = dirX;
        cam->corner[0].y = dirY;
        cam->corner[0].z = dirLen;
        cam->corner[2].x = -dirX;
        cam->corner[2].y = dirY;
        cam->corner[2].z = dirLen;
        cam->corner[1].x = dirX;
        cam->corner[1].y = -dirY;
        cam->corner[1].z = dirLen;
        cam->corner[3].x = -dirX;
        cam->corner[3].y = -dirY;
        cam->corner[3].z = dirLen;
        origin.x = origin.y = origin.z = 0.0f;
        convertPointSpace((s32) cam, space, &cam->corner[0], 1, &cam->corner[0]);
        convertPointSpace((s32) cam, space, &cam->corner[2], 1, &cam->corner[2]);
        convertPointSpace((s32) cam, space, &cam->corner[1], 1, &cam->corner[1]);
        convertPointSpace((s32) cam, space, &cam->corner[3], 1, &cam->corner[3]);
        convertPointSpace((s32) cam, space, &origin, 1, &origin);
        Vec3f_Sub(&cam->corner[0], &cam->corner[0], &origin);
        Vec3f_Sub(&cam->corner[2], &cam->corner[2], &origin);
        Vec3f_Sub(&cam->corner[1], &cam->corner[1], &origin);
        Vec3f_Sub(&cam->corner[3], &cam->corner[3], &origin);
        cam->space = space;
        cam->flags &= ~0x40;
    }
    *cornerA = cam->corner[0];
    *cornerB = cam->corner[2];
    *cornerC = cam->corner[1];
    *cornerD = cam->corner[3];
}
