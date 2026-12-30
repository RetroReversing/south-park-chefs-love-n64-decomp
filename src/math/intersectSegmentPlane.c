#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* Intersects the segment startPoint->endPoint with the plane; writes the hit point to outPoint. Near-parallel segments use a fixed t instead of dividing. */ void intersectSegmentPlane(void *outPoint, void *startPoint, void *endPoint, f32 planeNx, f32 planeNy, f32 planeNz, f32 planeD) {
    f32 dir[3];
    f32 dirX;
    f32 dirZ;
    f32 dirY;
    f32 denom;
    f32 t;
    f32 numer;
    f64 denomD;

    dirX = *(f32 *)((s8 *)endPoint + 0) - *(f32 *)((s8 *)startPoint + 0);
    dir[0] = dirX;
    dirY = *(f32 *)((s8 *)endPoint + 4) - *(f32 *)((s8 *)startPoint + 4);
    dir[1] = dirY;
    dirZ = *(f32 *)((s8 *)endPoint + 8) - *(f32 *)((s8 *)startPoint + 8);
    dir[2] = dirZ;
    numer = -((planeNx * *(f32 *)((s8 *)startPoint + 0)) + (planeNy * *(f32 *)((s8 *)startPoint + 4)) + (planeNz * *(f32 *)((s8 *)startPoint + 8)) + planeD);
    denom = (planeNx * dirX) + (planeNy * dirY) + (planeNz * dirZ);
    denomD = (f64) denom;
    if (!(denomD < *(f64 *)0x13A6C8) || (t = *(f32 *)0x13A6D8, !(*(f64 *)0x13A6D0 < denomD))) {
        t = numer / denom;
    }
    *(f32 *)((s8 *)outPoint + 0) = *(f32 *)((s8 *)startPoint + 0) + (t * dir[0]);
    *(f32 *)((s8 *)outPoint + 4) = *(f32 *)((s8 *)startPoint + 4) + (t * dir[1]);
    *(f32 *)((s8 *)outPoint + 8) = *(f32 *)((s8 *)startPoint + 8) + (t * dir[2]);
}
