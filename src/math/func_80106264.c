#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
s32 angleSinCos(f32, f32 *, f32 *);
s32 mtxMultiply(s32, f32 *, s32);
u32 memsetBytes(u32, u8, s32);

/* Multiplies mtx by a rotation of angle about the X axis; does nothing for angle 0 */ void func_80106264(s32 mtx, f32 angle) {
    f32 rot[16];
    f32 sinA;
    f32 cosA;
    f32 one;
    f32 *m;

    if (angle != 0.0f) {
        angleSinCos(angle, &sinA, &cosA);
        m = rot;
        memsetBytes((u32) m, 0, 0x40);
        one = *(f32 *) 0x13A6E4;
        rot[0] = one;
        m[5] = one;
        m[10] = one;
        m[15] = one;
        rot[5] = cosA;
        rot[9] = -sinA;
        rot[6] = sinA;
        rot[10] = cosA;
        mtxMultiply(mtx, m, mtx);
    }
}

