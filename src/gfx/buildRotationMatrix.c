#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef s32 M2C_UNK;

M2C_UNK angleSinCos(f32, f32 *, f32 *);
M2C_UNK memsetBytes(void *, M2C_UNK, M2C_UNK);

typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_80103828_arg1;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
    f32 m2C;
    f32 m30;
    f32 m34;
    f32 m38;
    f32 m3C;
} Rec_func_80103828_arg0;

/* Writes a row-major 4x4 rotation matrix from Euler angles (X, Y, Z in angles->m0, m4, m8), with fast paths when only one axis is set. */ void buildRotationMatrix(void *mtx, void *angles) {
    f32 sinY;
    f32 cosY;
    f32 sinX;
    f32 cosX;
    f32 sinZ;
    f32 cosZ;
    f32 cosXsinZ;
    f32 cosXcosZ;
    f32 sinXsinY;
    f32 zero;
    s32 axisMask;

    axisMask = 0;
    if (((Rec_func_80103828_arg1 *) angles)->m0 != 0.0f) {
        axisMask = 4;
    }
    if (((Rec_func_80103828_arg1 *) angles)->m4 != 0.0f) {
        axisMask |= 2;
    }
    if (((Rec_func_80103828_arg1 *) angles)->m8 != 0.0f) {
        axisMask |= 1;
    }
    loop_goto_1:
    {
 do { do { do { do { switch (axisMask & 0xFFFF) {
    case 0:
        memsetBytes(mtx, 0, 0x40);
        ((Rec_func_80103828_arg0 *) mtx)->m0 = *(f32 *)0x13A494;
        ((Rec_func_80103828_arg0 *) mtx)->m14 = *(f32 *)0x13A494;
        ((Rec_func_80103828_arg0 *) mtx)->m28 = *(f32 *)0x13A494;
        ((Rec_func_80103828_arg0 *) mtx)->m3C = *(f32 *)0x13A494;
        return;
    case 2:
        memsetBytes(mtx, 0, 0x40);
        ((Rec_func_80103828_arg0 *) mtx)->m0 = *(f32 *)0x13A498;
        ((Rec_func_80103828_arg0 *) mtx)->m14 = *(f32 *)0x13A498;
        ((Rec_func_80103828_arg0 *) mtx)->m28 = *(f32 *)0x13A498;
        ((Rec_func_80103828_arg0 *) mtx)->m3C = *(f32 *)0x13A498;
        angleSinCos(((Rec_func_80103828_arg1 *) angles)->m4, &sinY, &cosY);
        ((Rec_func_80103828_arg0 *) mtx)->m20 = sinY;
        ((Rec_func_80103828_arg0 *) mtx)->m0 = cosY;
        ((Rec_func_80103828_arg0 *) mtx)->m8 = -sinY;
        ((Rec_func_80103828_arg0 *) mtx)->m28 = cosY;
        return;
    case 4:
        memsetBytes(mtx, 0, 0x40);
        ((Rec_func_80103828_arg0 *) mtx)->m0 = *(f32 *)0x13A49C;
        ((Rec_func_80103828_arg0 *) mtx)->m14 = *(f32 *)0x13A49C;
        ((Rec_func_80103828_arg0 *) mtx)->m28 = *(f32 *)0x13A49C;
        ((Rec_func_80103828_arg0 *) mtx)->m3C = *(f32 *)0x13A49C;
        angleSinCos(((Rec_func_80103828_arg1 *) angles)->m0, &sinX, &cosX);
        ((Rec_func_80103828_arg0 *) mtx)->m14 = cosX;
        ((Rec_func_80103828_arg0 *) mtx)->m24 = -sinX;
        ((Rec_func_80103828_arg0 *) mtx)->m18 = sinX;
        ((Rec_func_80103828_arg0 *) mtx)->m28 = cosX;
        return;
    case 1:
        memsetBytes(mtx, 0, 0x40);
        ((Rec_func_80103828_arg0 *) mtx)->m0 = *(f32 *)0x13A4A0;
        ((Rec_func_80103828_arg0 *) mtx)->m14 = *(f32 *)0x13A4A0;
        ((Rec_func_80103828_arg0 *) mtx)->m28 = *(f32 *)0x13A4A0;
        ((Rec_func_80103828_arg0 *) mtx)->m3C = *(f32 *)0x13A4A0;
        angleSinCos(((Rec_func_80103828_arg1 *) angles)->m8, &sinZ, &cosZ);
        ((Rec_func_80103828_arg0 *) mtx)->m0 = cosZ;
        ((Rec_func_80103828_arg0 *) mtx)->m10 = -sinZ;
        ((Rec_func_80103828_arg0 *) mtx)->m4 = sinZ;
        ((Rec_func_80103828_arg0 *) mtx)->m14 = cosZ;
        return;
    default:
        angleSinCos(((Rec_func_80103828_arg1 *) angles)->m0, &sinX, &cosX);
        angleSinCos(((Rec_func_80103828_arg1 *) angles)->m4, &sinY, &cosY);
        angleSinCos(((Rec_func_80103828_arg1 *) angles)->m8, &sinZ, &cosZ);
        sinXsinY = sinX * sinY;
        cosXcosZ = cosX * cosZ;
        cosXsinZ = cosX * sinZ;
        ((Rec_func_80103828_arg0 *) mtx)->m8 = -sinY;
        ((Rec_func_80103828_arg0 *) mtx)->m0 = cosY * cosZ;
        zero = 0.0f;
        ((Rec_func_80103828_arg0 *) mtx)->m38 = zero;
        ((Rec_func_80103828_arg0 *) mtx)->m34 = zero;
        ((Rec_func_80103828_arg0 *) mtx)->m30 = zero;
        ((Rec_func_80103828_arg0 *) mtx)->m2C = zero;
        ((Rec_func_80103828_arg0 *) mtx)->m1C = zero;
        ((Rec_func_80103828_arg0 *) mtx)->mC = zero;
        ((Rec_func_80103828_arg0 *) mtx)->m3C = *(f32 *)0x13A4A4;
        ((Rec_func_80103828_arg0 *) mtx)->m10 = (sinXsinY * cosZ) - cosXsinZ;
        ((Rec_func_80103828_arg0 *) mtx)->m20 = (cosXcosZ * sinY) + (sinX * sinZ);
        ((Rec_func_80103828_arg0 *) mtx)->m4 = cosY * sinZ;
        ((Rec_func_80103828_arg0 *) mtx)->m14 = (sinXsinY * sinZ) + cosXcosZ;
        ((Rec_func_80103828_arg0 *) mtx)->m24 = (cosXsinZ * sinY) - (sinX * cosZ);
        ((Rec_func_80103828_arg0 *) mtx)->m18 = sinX * cosY;
        ((Rec_func_80103828_arg0 *) mtx)->m28 = cosX * cosY;
        return;
    } } while (0); } while (0); } while (0); } while (0);
    }
    if (0)
    {
        goto loop_goto_1;
    }
}

