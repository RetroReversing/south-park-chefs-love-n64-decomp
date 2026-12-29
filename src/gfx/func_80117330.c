#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 func_80117500(f32);
f32 sinFloat(f32);
M2C_UNK guMtxF2L(f32 *, s32);
M2C_UNK guMtxIdentF(f32 *);

/* Builds a perspective projection matrix in fixed point from fovy, aspect, near/far and scale;
 * optionally stores the perspective normalisation factor in perspNorm. */
void func_80117330(s32 mtxOut, s16 *perspNorm, f32 fovy, f32 aspect, f32 nearPlane, f32 farPlane, f32 scale) {
    f32 mf[16];
    f32 *elemPtr;
    f32 *elem;
    f32 halfFov;
    f32 sinHalf;
    f32 cotangent;
    f32 cotOverAspect;
    f32 nearMinusFar;
    f64 normWrap;
    f64 nearPlusFar;
    f64 normRatio;
    int perspNormVal;
    s32 col;
    s32 row;
    s32 normInt;

    elemPtr = mf;
    guMtxIdentF(mf);
    halfFov = (f32) ((f64) fovy * *(f64 *)0x13BBA8) / 2.0f;
    sinHalf = func_80117500(halfFov);
    cotangent = sinHalf / sinFloat(halfFov);
    cotOverAspect = cotangent / aspect;
    row = 0;
    mf[15] = 0;
    mf[11] = -1.0f;
    mf[5] = cotangent;
    mf[10] = (nearPlane + farPlane) / (nearPlane - farPlane);
    nearMinusFar = nearPlane - farPlane;
    mf[14] = ((nearPlane + nearPlane) * farPlane) / nearMinusFar;
    mf[0] = cotOverAspect;
    do {
        col = 0;
        elem = elemPtr;
loop_2:
        col += 1;
        *elem *= scale;
        (s8 *)elem += 4;
        if (col < 4) {
            goto loop_2;
        }
        row += 1;
        elemPtr += 4;
    } while (row < 4);
    if (perspNorm != NULL) {
        nearPlusFar = (f64) (nearPlane + farPlane);
        perspNormVal = 0xFFFF;
        if (!(nearPlusFar <= *(f64 *)0x13BBB0)) {
            normRatio = *(f64 *)0x13BBB8 / nearPlusFar;
            normWrap = *(f64 *)0x13BBC0;
            if (!(normWrap <= normRatio)) {
                normInt = (s32) normRatio;
            } else {
                normInt = (s32) (normRatio - normWrap) | 0x80000000;
            }
            perspNormVal = normInt;
            *perspNorm = perspNormVal;
            if (!(perspNormVal & 0xFFFF)) {
                perspNormVal = 1;
                goto block_13;
            }
        } else {
block_13:
            *perspNorm = perspNormVal;
        }
    }
    guMtxF2L(mf, mtxOut);
}

