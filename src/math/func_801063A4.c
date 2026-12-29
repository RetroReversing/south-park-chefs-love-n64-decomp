#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
s32 angleSinCos(f32, f32 *, f32 *);
s32 mtxMultiply(s32, f32 *, s32);
u32 memsetBytes(u32, u8, s32);

/* Multiplies mtx by a rotation of angle about the Z axis (a no-op for angle 0). */
void func_801063A4(s32 mtx, f32 angle) {
    f32 rot[16];
    f32 sinA;
    f32 cosA;
    f32 one;
    f32 *p;

    if (angle != 0.0f) {
        angleSinCos(angle, &sinA, &cosA);
        p = rot;
        memsetBytes((u32) p, 0, 0x40);
        one = *(f32 *) 0x13A6EC;
        rot[0] = one;
        p[5] = one;
        p[10] = one;
        p[15] = one;
        rot[0] = cosA;
        rot[4] = -sinA;
        rot[1] = sinA;
        rot[5] = cosA;
        mtxMultiply(mtx, p, mtx);
    }
}
