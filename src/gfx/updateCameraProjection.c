#include "common_local_source_1073741824660.h"

typedef struct {
    f32 m[4][4];
} Mat4;

typedef struct {
    f32 x, y, z;
} V3;

typedef struct {
    s32 pad0;
    V3 pos;
    char pad10[4];
    Mat4 orient;
    Mat4 view;
    Mat4 reserved;
    Mat4 proj;
    u16 perspNorm;
    char pad116[2];
    s32 left, top, right, bottom;
    s32 pad128;
    f32 fov;
    f32 near;
    f32 far;
    char pad138[0x8E];
    u16 flags;
} Camera;

f32 angleTan(f32);
f32 approxArctan(f32);
void mtxIdentity(void *);
void mtxRotateY(void *, f32);
void buildPerspectiveMtx(void *, void *, f32, f32, f32, f32, f32);
void mtxMultiplyInPlace(void *, void *);
void vec3fNegate(void *, void *);
void transposeMatrix4x4(void *);
void setMatrixTranslation(void *, void *);
void scaleMatrixColumns(void *, void *);

#define MIN(a, b) ((a) > (b) ? (b) : (a))

static __inline__ void rebuildView(Camera *cam) {
    Mat4 trans;
    V3 pos;

    pos = cam->pos;
    vec3fNegate(&pos, &pos);
    cam->orient.m[3][0] = 0.0f;
    cam->orient.m[3][1] = 0.0f;
    cam->orient.m[3][2] = 0.0f;
    cam->orient.m[0][3] = 0.0f;
    cam->orient.m[1][3] = 0.0f;
    cam->orient.m[2][3] = 0.0f;
    cam->orient.m[3][3] = 1.0f;
    cam->view = cam->orient;
    transposeMatrix4x4(&cam->view);
    mtxIdentity(&trans);
    setMatrixTranslation(&trans, &pos);
    mtxMultiplyInPlace(&cam->view, &trans);
    cam->flags &= ~4;
}

// Rebuilds the camera's projection matrix when its dirty flag (0x10) is set,
// then returns the projection matrix and its perspective normalisation value.
void updateCameraProjection(Camera *cam, Mat4 *out, u16 *perspOut) {
    Mat4 viewCopy;
    Mat4 flip;
    V3 scale;
    f32 fov, aspect, depth;
    Mat4 *m;

    if (cam->flags & 0x10) {
        fov = 2.0f * approxArctan(angleTan(cam->fov * 0.5f) * (f32)(cam->bottom - cam->top) / (f32)(cam->right - cam->left));
        fov *= 57.295776f;
        aspect = (f32)(cam->right - cam->left) / (f32)(cam->bottom - cam->top);
        mtxIdentity(&flip);
        mtxRotateY(&flip, 3.1415927f);
        buildPerspectiveMtx(&cam->proj, &cam->perspNorm, fov, aspect, cam->near, cam->far, 0.1f);
        mtxMultiplyInPlace(&cam->proj, &flip);
        depth = (cam->far - cam->near) * 0.5f;
        if (depth > 250.0f) {
            depth = 250.0f;
        }
        cam->perspNorm = (u32)(65536.0f / depth);
        m = &viewCopy;
        if (cam->flags & 4) {
            rebuildView(cam);
        }
        *m = cam->view;
        scale.x = 1.0f;
        scale.y = 1.0f / aspect * 1.3333334f;
        scale.z = 1.0f;
        scaleMatrixColumns(&viewCopy, &scale);
        mtxMultiplyInPlace(&cam->proj, &viewCopy);
        cam->flags &= ~0x10;
    }
    *out = cam->proj;
    *perspOut = cam->perspNorm;
}
