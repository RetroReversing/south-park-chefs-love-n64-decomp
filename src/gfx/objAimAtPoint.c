#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
void Vec3f_Sub(void *, void *, void *);
void vecToYawPitch(void *, f32 *, f32 *);
void mtxIdentity(void *);
void convertPointSpace(s32, s32, f32 *, s32, f32 *);
void mtxRotateX(void *, f32);
void mtxRotateY(void *, f32);

/* Aims an object at a point: converts the point into the object's space, works out the two
 * angles toward it from the object's position, rebuilds the object's rotation matrix from them,
 * sets its timer to 500 and sets flag bits 0x7C. */
void objAimAtPoint(s32 obj, s32 space, f32 *point) {
    f64 dir[2];
    f32 localPt[4];
    f32 angleX;
    f32 angleY;
    void *mtx;

    convertPointSpace(obj, 0, localPt, space, point);
    Vec3f_Sub(dir, localPt, obj + 4);
    vecToYawPitch(dir, &angleX, &angleY);
    mtx = obj + 0x14;
    mtxIdentity(mtx);
    mtxRotateX(mtx, angleX);
    mtxRotateY(mtx, angleY);
    *(s32 *)(obj + 0x10) = 0x1F4;
    *(u16 *)(obj + 0x1C6) = (u16) (*(u16 *)(obj + 0x1C6) | 0x7C);
}
