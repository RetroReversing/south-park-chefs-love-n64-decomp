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

void func_80114ECC(Camera *cam, s32 space, Vec3f *a, Vec3f *b, Vec3f *c, Vec3f *d) {
    Vec3f origin;
    Vec2f size;
    f32 sx;
    f32 sy;
    f32 len;
    f32 px;
    f32 py;

    if ((cam->flags & 0x40) || (cam->space != space)) {
        if (cam->flags & 2) {
            f32 w = (f32) (cam->x1 - cam->x0);
            f32 h = (f32) (cam->y1 - cam->y0);
            f32 dist = *(f32 *)0x13AE28 / angleTan(cam->fov * *(f32 *)0x13AE24);

            cam->unk148 = dist;
            cam->flags &= ~2;
            cam->unk14C = dist / cam->aspectScale * (w / h);
        }
        px = cam->unk148;
        py = cam->unk14C;
        sx = *(f32 *)0x13AE2C / px;
        sy = *(f32 *)0x13AE2C / py;
        len = *(f32 *)0x13AE2C;
        size.x = px;
        size.y = py;
        len /= sqrtIfPositive(sx * sx + sy * sy + len);
        sx *= len;
        sy *= len;
        cam->corner[0].x = sx;
        cam->corner[0].y = sy;
        cam->corner[0].z = len;
        cam->corner[2].x = -sx;
        cam->corner[2].y = sy;
        cam->corner[2].z = len;
        cam->corner[1].x = sx;
        cam->corner[1].y = -sy;
        cam->corner[1].z = len;
        cam->corner[3].x = -sx;
        cam->corner[3].y = -sy;
        cam->corner[3].z = len;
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
    *a = cam->corner[0];
    *b = cam->corner[2];
    *c = cam->corner[1];
    *d = cam->corner[3];
}

