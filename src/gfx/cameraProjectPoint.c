#include "common.h"

typedef struct {
    u8 pad0[0x118];
    s32 minX;
    s32 minY;
    s32 maxX;
    s32 maxY;
    f32 aspect;
    f32 fov;
    u8 pad130[8];
    f32 centerX;
    f32 scaleX;
    f32 centerY;
    f32 scaleY;
    f32 tanX;
    f32 tanY;
    u8 pad150[0x76];
    u16 flags;
} Camera;
typedef struct { f32 x, y; } Vec2f;

extern void convertPointSpace(Camera *cam, s32 toSpace, f32 *out, s32 fromSpace, f32 *in);
extern void projectPointsToScreen(f32 *outPoints, f32 *inPoints, s32 count, f32 originX, f32 scaleX, f32 originY, f32 scaleY);
extern f32 angleTan(f32 angle);

static inline void getTan(Camera *cam, f32 *x, f32 *y) {
    *x = cam->tanX;
    *y = cam->tanY;
}

/* Recomputes the camera's projection terms when its bounds or field of view change (flags 1 and 2), then returns the screen origin and scale. */
static inline void getProjection(Camera *cam, f32 *originX, f32 *scaleX, f32 *originY, f32 *scaleY) {
    f32 dx;
    f32 dy;
    f32 tx, ty;
    f32 cx, cy, hw, hh;

    if (cam->flags & 1) {
        if (cam->flags & 2) {
            dx = cam->maxX - cam->minX;
            dy = cam->maxY - cam->minY;
            cam->tanX = 1.0f / angleTan(cam->fov * 0.5f);
            cam->tanY = cam->tanX / cam->aspect * (dx / dy);
            cam->flags &= ~2;
        }
        cam->centerX = (cam->maxX + cam->minX) * 0.5f;
        cam->centerY = (cam->minY + cam->maxY) * 0.5f;
        getTan(cam, &tx, &ty);
        cam->scaleX = -tx * ((cam->maxX - cam->minX) * 0.5f);
        cam->scaleY = -ty * ((cam->maxY - cam->minY) * 0.5f);
        cam->scaleY /= cam->aspect;
        cam->flags &= ~1;
    }
    *originX = cam->centerX;
    *originY = cam->centerY;
    *scaleX = cam->scaleX;
    *scaleY = cam->scaleY;
}

/* Projects one point to screen coordinates: converts it from fromSpace into world space, then applies the camera's projection. */
void cameraProjectPoint(Camera *cam, s32 fromSpace, f32 *point, f32 *screenOut) {
    f32 pointWorld[4];
    f32 originX;
    f32 scaleX;
    f32 originY;
    f32 scaleY;

    convertPointSpace(cam, 1, pointWorld, fromSpace, point);
    getProjection(cam, &originX, &scaleX, &originY, &scaleY);
    projectPointsToScreen(screenOut, pointWorld, 1, originX, scaleX, originY, scaleY);
}
