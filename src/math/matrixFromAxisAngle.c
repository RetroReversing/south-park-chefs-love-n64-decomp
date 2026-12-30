#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } Vec3;

extern void angleSinCos(f32 angle, f32 *sinOut, f32 *cosOut);

/* Builds the 4x4 row-major rotation matrix for a rotation of angle about the unit axis,
   with zero translation, and writes it to mtx (Rodrigues' formula). */
void matrixFromAxisAngle(f32 *mtx, Vec3 *axis, f32 angle) {
    f32 __repair_fzero = 0.0f;
    f32 sinOut;
    f32 cosOut;
    f32 ax;
    f32 ay;
    f32 az;
    f32 sinA;
    f32 cosA;
    f32 one;
    f32 oneMinusCos;
    f32 tAx;
    f32 tAy;
    f32 tAz;
    f32 txx;
    f32 txy;
    f32 txz;
    f32 tyy;
    f32 tyz;
    f32 tzz;
    f32 sAx;
    f32 sAy;
    f32 sAz;

    angleSinCos(angle, &sinOut, &cosOut);
    cosA = cosOut;
    one = *(f32 *)0x13A6F0;
    oneMinusCos = one - cosA;
    ax = axis->x;
    tAx = oneMinusCos * ax;
    ay = axis->y;
    tAy = oneMinusCos * ay;
    az = axis->z;
    tAz = oneMinusCos * az;
    txx = tAx * ax;
    txy = tAx * ay;
    txz = tAx * az;
    tyy = tAy * ay;
    tyz = tAy * az;
    tzz = tAz * az;
    sinA = sinOut;
    sAx = sinA * ax;
    sAy = sinA * ay;
    sAz = sinA * az;
    mtx[14] = __repair_fzero;
    mtx[13] = __repair_fzero;
    mtx[12] = __repair_fzero;
    mtx[11] = __repair_fzero;
    mtx[7] = __repair_fzero;
    mtx[3] = __repair_fzero;
    mtx[15] = one;
    mtx[0] = txx + cosA;
    mtx[1] = txy + sAz;
    mtx[2] = txz - sAy;
    mtx[4] = txy - sAz;
    mtx[5] = tyy + cosA;
    mtx[6] = tyz + sAx;
    mtx[8] = txz + sAy;
    mtx[9] = tyz - sAx;
    mtx[10] = tzz + cosA;
}

