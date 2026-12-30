#include "common.h"

typedef struct {
    char pad0[0x118];
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;
    f32 aspect;
    f32 fovY;
    f32 nearZ;
    f32 farZ;
    char pad138[0x10];
    f32 scaleX;
    f32 scaleY;
    char pad150[0x76];
    u16 flags;
} Camera;
typedef struct { f32 x; f32 y; f32 fovX; } Frustum;
f32 fastCos(f32);
f32 angleTan(f32);
f32 approxArctan(f32);
void convertPointSpace(Camera *, s32, f32 *, s32, f32 *);

/* Returns 1 if a sphere (point and radius, in the given space) is at least partly inside the camera's view frustum, 0 otherwise. */ s32 isSphereInFrustum(Camera *camera, s32 space, f32 *point, f32 radius) {
    f32 pos[3];
    Frustum frustum;
    f32 width;
    f32 height;
    f32 focal;
    f32 limit;
    f32 sx;
    f32 sy;
    f32 nearZ;
    f32 z;

    convertPointSpace(camera, 1, pos, space, point);
    if (camera->flags & 2) {
        width = (f32) (camera->x1 - camera->x0);
        height = (f32) (camera->y1 - camera->y0);
        focal = 1.0f / angleTan(camera->fovY * 0.5f);
        camera->scaleX = focal;
        camera->flags &= 0xFFFD;
        camera->scaleY = (focal / camera->aspect) * (width / height);
    }
    sx = camera->scaleX;
    sy = camera->scaleY;
    nearZ = camera->nearZ;
    frustum.x = sx;
    frustum.y = sy;
    if (!(pos[2] + radius < nearZ)) {
        if (camera->farZ < pos[2] - radius) {
            return 0;
        }
        limit = pos[2] + radius / fastCos(1.5707964f - camera->fovY * 0.5f);
        if (!(limit < pos[0] * frustum.x || limit < -pos[0] * frustum.x)) {
            frustum.fovX = 2.0f * approxArctan(angleTan(camera->fovY * 0.5f) * (f32) (camera->y1 - camera->y0) / (f32) (camera->x1 - camera->x0));
    limit = pos[2] + radius / fastCos(1.5707964f - frustum.fovX * 0.5f);
            if (limit < pos[1] * frustum.y) {
                return 0;
            }
            if (limit < -pos[1] * frustum.y) {
                return 0;
            }
            return 1;
        }
    }
    return 0;
}
