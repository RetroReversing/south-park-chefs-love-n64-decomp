#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
void angleSinCos(f32 radians, f32 *sinOut, f32 *cosOut);

/* Builds a row-major 4x4 rotation matrix from Euler angles in rot[0..2] (X, Y, Z), with zero translation and a unit corner. */
void buildEulerMatrix(f32 *mtx, f32 *rot) {
    f32 zero;
    f32 sinXOut, cosXOut, sinYOut, cosYOut, sinZOut, cosZOut;
    f32 sinX, cosX, sinY, cosY, sinZ, cosZ;
    f32 sinXsinZ, sinXcosZ, cosYcosZ, cosYsinZ, cosXsinY, cosXsinZ, cosXcosZ;
    f32 sinYcosZ, cosXcosY, sinYsinXsinZ, sinYsinXcosZ, cosYsinXsinZ, sinYsinZ, sinXcosYcosZ;
    angleSinCos(rot[0], &sinXOut, &cosXOut);
    angleSinCos(rot[1], &sinYOut, &cosYOut);
    angleSinCos(rot[2], &sinZOut, &cosZOut);
    sinX = sinXOut;
    sinZ = sinZOut;
    cosZ = cosZOut;
    sinXsinZ = sinX * sinZ;
    sinXcosZ = sinX * cosZ;
    sinY = sinYOut;
    sinYsinXsinZ = sinY * sinXsinZ;
    cosY = cosYOut;
    cosYcosZ = cosY * cosZ;
    cosYsinZ = sinZ * cosY;
    cosX = cosXOut;
    cosXsinY = cosX * sinY;
    sinYsinXcosZ = sinY * sinXcosZ;
    cosXsinZ = cosX * sinZ;
    cosXcosZ = cosX * cosZ;
    sinYcosZ = sinY * cosZ;
    cosYsinXsinZ = cosY * sinXsinZ;
    sinYsinZ = sinY * sinZ;
    cosXcosY = cosX * cosY;
    mtx[9] = -sinX;
    zero = 0.0f;
    mtx[14] = zero;
    mtx[13] = zero;
    mtx[12] = zero;
    mtx[11] = zero;
    mtx[7] = zero;
    mtx[3] = zero;
    mtx[15] = *(f32 *)0x13A4A8;
    sinXcosYcosZ = sinXcosZ * cosY;
    mtx[0] = cosYcosZ + sinYsinXsinZ;
    mtx[8] = cosXsinY;
    mtx[4] = sinYsinXcosZ - cosYsinZ;
    mtx[1] = cosXsinZ;
    mtx[5] = cosXcosZ;
    mtx[2] = cosYsinXsinZ - sinYcosZ;
    mtx[10] = cosXcosY;
    mtx[6] = sinYsinZ + sinXcosYcosZ;
}
