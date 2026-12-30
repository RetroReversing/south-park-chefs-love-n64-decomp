#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80135E68 in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_8010BC28 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

/* Transforms count packed 3-float points from src into dst by the 4x4 matrix mtx, including its translation. */ void transformVec3Array(void *mtx, void *dst, void *src, s32 count) {
    f32 z;
    f32 y;
    f32 x;
    s32 i;
    u8 *outPtr;
    u8 *inPtr;

    outPtr = dst;
    inPtr = src;
    i = 0;
    if (count > 0) {
        loop_0: {
            x = M2C_FIELD(inPtr, f32 *, 0);
            y = M2C_FIELD(inPtr, f32 *, 4);
            z = M2C_FIELD(inPtr, f32 *, 8);
            M2C_FIELD(outPtr, f32 *, 0) = (f32) ((M2C_FIELD(mtx, f32 *, 0) * x) + (M2C_FIELD(mtx, f32 *, 0x10) * y) + (M2C_FIELD(mtx, f32 *, 0x20) * z) + M2C_FIELD(mtx, f32 *, 0x30));
            M2C_FIELD(outPtr, f32 *, 4) = (f32) ((M2C_FIELD(mtx, f32 *, 4) * x) + (M2C_FIELD(mtx, f32 *, 0x14) * y) + (M2C_FIELD(mtx, f32 *, 0x24) * z) + M2C_FIELD(mtx, f32 *, 0x34));
            inPtr += 0xC;
            i += 1;
            M2C_FIELD(outPtr, f32 *, 8) = (f32) ((M2C_FIELD(mtx, f32 *, 8) * x) + (M2C_FIELD(mtx, f32 *, 0x18) * y) + (M2C_FIELD(mtx, f32 *, 0x28) * z) + M2C_FIELD(mtx, f32 *, 0x38));
            outPtr += 0xC;
        } if (i < count) { goto loop_0; }
    }
}

