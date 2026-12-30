#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } Vec3;
typedef struct { s32 unk0; Vec3 pos; s32 unk10; f32 basis[9]; char pad38[0x1C6 - 0x38]; u16 flags; } Obj;

void vec3fAdd(void *, void *, void *);
void Vec3f_Sub(void *, void *, void *);
void vecToYawPitch(void *, f32 *, f32 *);
void mtxPreMultiply(void *, void *);
void transformVec3Array(void *, void *, void *, s32);
void convertPointSpace(void *, s32, void *, s32, void *);
void mtxIdentity(void *);
void mtxRotateX(void *, f32);
void mtxRotateY(void *, f32);
void renormalizeObjAxes(void *);

static inline void markDirty(Obj *obj) {
    obj->flags |= 0x7C;
}

static inline void rotateX(Obj *obj, f32 angle) {
    f32 mtx[16];
    Vec3 tmp;
    mtxIdentity(mtx);
    mtxRotateX(mtx, angle);
    tmp = obj->pos;
    transformVec3Array(mtx, &obj->pos, &tmp, 1);
    mtxPreMultiply(obj->basis, mtx);
    renormalizeObjAxes(obj);
    markDirty(obj);
}

static inline void rotateY(Obj *obj, f32 angle) {
    f32 mtx[16];
    Vec3 tmp;
    mtxIdentity(mtx);
    mtxRotateY(mtx, angle);
    tmp = obj->pos;
    transformVec3Array(mtx, &obj->pos, &tmp, 1);
    mtxPreMultiply(obj->basis, mtx);
    renormalizeObjAxes(obj);
    markDirty(obj);
}

static inline void move(Obj *obj, Vec3 *delta) {
    Vec3 v = *delta;
    vec3fAdd(&obj->pos, &obj->pos, &v);
    renormalizeObjAxes(obj);
    markDirty(obj);
}

static inline void aim(Obj *obj, Vec3 *point) {
    Vec3 diff;
    f32 p[4];
    f32 pitch;
    f32 yaw;
    convertPointSpace(obj, 0, p, 0, point);
    Vec3f_Sub(&diff, p, &obj->pos);
    vecToYawPitch(&diff, &pitch, &yaw);
    mtxIdentity(obj->basis);
    mtxRotateX(obj->basis, pitch);
    mtxRotateY(obj->basis, yaw);
    obj->unk10 = 0x1F4;
    markDirty(obj);
}

/* Places the object at a fixed distance in front of its local origin, applies pitch and yaw, moves it toward the target and aims its axes at the target. */ void orientObjTowardTarget(Obj *obj, Vec3 *target, f32 distance, f32 pitchAngle, f32 yawAngle) {
    Vec3 offset = {0, 0, distance};
    convertPointSpace(obj, 0, &obj->pos, 0, &offset);
    markDirty(obj);
    rotateX(obj, pitchAngle);
    rotateY(obj, yawAngle);
    move(obj, target);
    aim(obj, target);
}

