#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
s32 angleSinCos(f32, f32 *, f32 *);
s32 mtxMultiply(s32, f32 *, s32);
u32 memsetBytes(u32, u8, s32);

/* Rotates the matrix by angle around the Y axis: builds the Y rotation (identity with the
 * sin/cos terms in the X and Z entries) and multiplies it into the matrix at arg0. A zero
 * angle changes nothing. */
void func_80106304(s32 mtx, f32 angle) {
    f32 rot[16];
    f32 sinA;
    f32 cosA;
    f32 one;
    f32 *p;

    if (angle != 0.0f) {
        angleSinCos(angle, &sinA, &cosA);
        p = rot;
        memsetBytes((u32) p, 0, 0x40);
        one = *(f32 *) 0x13A6E8;
        rot[0] = one;
        p[5] = one;
        p[10] = one;
        p[15] = one;
        rot[0] = cosA;
        rot[8] = sinA;
        rot[2] = -sinA;
        rot[10] = cosA;
        mtxMultiply(mtx, p, mtx);
    }
}
