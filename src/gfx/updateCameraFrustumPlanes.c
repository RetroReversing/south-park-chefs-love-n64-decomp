#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3k;

typedef struct {
    u8 pad0[0x118];
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
    f32 aspect;
    f32 fov;
    u8 pad130[0x18];
    f32 focalX;
    f32 focalY;
    u8 pad150[0x34];
    Vec3k normal[4];
    f32 dist[4];
    s16 node;
    u16 flags;
} CameraK;

f32 sqrtIfPositive(f32);
void Vec3f_Sub(void *, void *, void *);
void convertPointSpace(s32, s32, f32 *, s32, f32 *);
f32 angleTan(f32);

extern const f32 D_13AE18, D_13AE1C, D_13AE20;

/* Returns the four side planes (normal and distance) of the camera's view frustum for node; they are rebuilt from the focal lengths and the node's space whenever the camera or node changed. */ void updateCameraFrustumPlanes(CameraK *cam, s32 node, Vec3k *out0, f32 *d0, Vec3k *out1, f32 *d1, Vec3k *out2, f32 *d2, Vec3k *out3, f32 *d3) {
    Vec3k origin;
    f32 focal[2];
    f32 sx;
    f32 w;
    f32 h;
    f32 px;
    f32 fy;
    f32 py;
    f32 sy;

    if ((cam->flags & 0x20) || (cam->node != node)) {
        memFill(&origin, 0, sizeof(Vec3k));
        if (cam->flags & 2) {
            w = (f32)(cam->right - cam->left);
            h = (f32)(cam->bottom - cam->top);
            cam->focalX = D_13AE1C / angleTan(cam->fov * D_13AE18);
            cam->focalY = cam->focalX / cam->aspect * (w / h);
            cam->flags &= ~2;
        }
        fy = cam->focalY;
        focal[0] = cam->focalX;
        focal[1] = fy;
        sx = D_13AE20 / sqrtIfPositive(focal[0] * focal[0] + D_13AE20);
        sy = D_13AE20 / sqrtIfPositive(focal[1] * focal[1] + D_13AE20);
        py = focal[1];
        px = focal[0];
        cam->normal[0].x = 0.0f;
        cam->normal[0].y = -py * sy;
        cam->normal[0].z = sy;
        cam->normal[1].x = 0.0f;
        cam->normal[1].y = py * sy;
        cam->normal[1].z = sy;
        cam->normal[2].x = -px * sx;
        cam->normal[2].y = 0.0f;
        cam->normal[2].z = sx;
        cam->normal[3].x = px * sx;
        cam->normal[3].y = 0.0f;
        cam->normal[3].z = sx;
        convertPointSpace((s32) cam, node, &cam->normal[0].x, 1, &cam->normal[0].x);
        convertPointSpace((s32) cam, node, &cam->normal[1].x, 1, &cam->normal[1].x);
        convertPointSpace((s32) cam, node, &cam->normal[2].x, 1, &cam->normal[2].x);
        convertPointSpace((s32) cam, node, &cam->normal[3].x, 1, &cam->normal[3].x);
        convertPointSpace((s32) cam, node, &origin.x, 1, &origin.x);
        Vec3f_Sub(&cam->normal[0], &cam->normal[0], &origin);
        Vec3f_Sub(&cam->normal[1], &cam->normal[1], &origin);
        Vec3f_Sub(&cam->normal[2], &cam->normal[2], &origin);
        Vec3f_Sub(&cam->normal[3], &cam->normal[3], &origin);
        cam->dist[0] = -(cam->normal[0].x * origin.x + cam->normal[0].y * origin.y + cam->normal[0].z * origin.z);
        cam->dist[1] = -(cam->normal[1].x * origin.x + cam->normal[1].y * origin.y + cam->normal[1].z * origin.z);
        cam->dist[2] = -(cam->normal[2].x * origin.x + cam->normal[2].y * origin.y + cam->normal[2].z * origin.z);
        cam->dist[3] = -(cam->normal[3].x * origin.x + cam->normal[3].y * origin.y + cam->normal[3].z * origin.z);
        cam->flags &= ~0x20;
        cam->node = node;
    }
    *out0 = cam->normal[0];
    *out1 = cam->normal[1];
    *out2 = cam->normal[2];
    *out3 = cam->normal[3];
    *d0 = cam->dist[0];
    *d1 = cam->dist[1];
    *d2 = cam->dist[2];
    *d3 = cam->dist[3];
}

