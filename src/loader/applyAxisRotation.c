#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8011E144 in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_80113674 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

typedef struct { s32 a, b, c; } M2C_Triple;

M2C_UNK mtxIdentity(M2C_UNK *);                   /* extern */
M2C_UNK mtxRotateX(M2C_UNK *, f32);          /* extern */
M2C_UNK mtxRotateY(M2C_UNK *, f32);          /* extern */
M2C_UNK mtxRotateZ(M2C_UNK *, f32);          /* extern */
M2C_UNK mtxPreMultiply(void *, M2C_UNK *);           /* extern */
M2C_UNK mtxMultiplyInPlace(void *, M2C_UNK *);           /* extern */
M2C_UNK transformVec3Array(M2C_UNK *, void *, s32 *, M2C_UNK); /* extern */
M2C_UNK renormalizeObjAxes(void *);                      /* extern */

/* Builds a rotation matrix about axis (0-2) for angle. Mode 0 also transforms the object's position at obj+4; both modes store the matrix at obj+0x14. Then marks the object dirty (flag 0x7C). */ void applyAxisRotation(u8 *obj, s32 mode, s32 axis, f32 angle) {
  
    char rotMtx[0x40];
    s32 pos[3];

    mtxIdentity(rotMtx);
    switch (axis) {
        case 0:
            mtxRotateX(rotMtx, angle);
            break;
        case 1:
            mtxRotateY(rotMtx, angle);
            break;
        case 2:
            mtxRotateZ(rotMtx, angle);
            break;
    }
    if (mode == 0) {
        *(M2C_Triple *)pos = *(M2C_Triple *)(obj + 4);
        do { transformVec3Array(rotMtx, obj + 4, pos, 1);
        mtxPreMultiply(obj + 0x14, rotMtx); } while (0);
    } else if (mode == 1) {
        mtxMultiplyInPlace(obj + 0x14, rotMtx);
    }
    renormalizeObjAxes(obj);
    M2C_FIELD(obj, u16 *, 0x1C6) = (u16) (M2C_FIELD(obj, u16 *, 0x1C6) | 0x7C);
}

