#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;

s32 isPointVisible(void *, s32, f32 *);
void updateCameraFrustumPlanes(void *, s32, Vec3 *, f32 *, Vec3 *, f32 *, Vec3 *, f32 *, Vec3 *, f32 *);
u32 memFill(u32, u8, s32);
void audioQueuePushLast(void);
s32 audioAccountRead(s32);
void audioConsumeNextBlock(void);
s32 clipPolygonToPlane(Vec3 *, s32 *, Vec3 *, s32, f32, f32, f32, f32);
extern s32 D_800C0600[];

static inline s32 clipFace(Vec3 *quad, Vec3 *n, f32 *d) {
    s32 count;
    Vec3 *a;
    Vec3 *b;

    count = 4;
    audioQueuePushLast();
    a = (Vec3 *) audioAccountRead(count * 36);
    b = (Vec3 *) audioAccountRead(count * 36);
    clipPolygonToPlane(a, &count, quad, count, n[0].x, n[0].y, n[0].z, d[0]);
    if (count != 0) {
        clipPolygonToPlane(b, &count, a, count, n[1].x, n[1].y, n[1].z, d[1]);
        if (count != 0) {
            clipPolygonToPlane(a, &count, b, count, n[3].x, n[3].y, n[3].z, d[3]);
            if (count != 0) {
                clipPolygonToPlane(b, &count, a, count, n[2].x, n[2].y, n[2].z, d[2]);
            }
        }
    }
    if (count == 0) {
        audioConsumeNextBlock();
        return 0;
    }
    audioConsumeNextBlock();
    return 1;
}

/* Tests whether an 8-corner box is inside the view volume: first checks the box centre, then the planes, then clips each of the six faces against the frustum. Returns 1 if any part is visible, 0 otherwise. */ s32 boxIsVisible(void *cam, Vec3 *box) {
    Vec3 quad[4];
    Vec3 n[4];
    f32 d[4];
    s32 i;
    s32 j;

    {
        Vec3 center;
        f32 half = *(f32 *)0x13AE54;
        Vec3 *max = &box[7];

        center.x = (box[0].x + max->x) * half;
        center.y = (box[0].y + max->y) * half;
        center.z = (box[0].z + max->z) * half;
        if (isPointVisible(cam, 0, (f32 *) &center)) {
            return 1;
        }
    }
    updateCameraFrustumPlanes(cam, 0, &n[2], &d[2], &n[3], &d[3], &n[0], &d[0], &n[1], &d[1]);
    {
        u8 inside[8];
        u8 outside[4];

        memFill((u32) inside, 0, 8);
        memFill((u32) outside, 0, 4);
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 8; j++) {
                if (n[i].x * box[j].x + n[i].y * box[j].y + n[i].z * box[j].z + d[i] >= 0.0f) {
                    inside[j]++;
                } else {
                    outside[i]++;
                }
            }
            if (outside[i] == 8) {
                return 0;
            }
        }
        for (i = 0; i < 8; i++) {
            if (inside[i] == 4) {
                return 1;
            }
        }
    }
    for (i = 0; i < 6; i++) {
        quad[0] = box[D_800C0600[i * 4]];
        quad[1] = box[D_800C0600[i * 4 + 1]];
        quad[2] = box[D_800C0600[i * 4 + 2]];
        quad[3] = box[D_800C0600[i * 4 + 3]];
        if (clipFace(quad, n, d) == 1) {
            return 1;
        }
    }
    return 0;
}

