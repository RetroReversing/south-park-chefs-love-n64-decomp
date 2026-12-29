#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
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

void *layerTreeFind(s32, s32);                      /* extern */
s32 getLayerRoot(s32);                             /* extern */
s32 getCurrentLayerIndex();                                /* extern */

void func_8020A520(s32 arg0, s8 arg1, s8 arg2, s8 arg3) {
    void *temp_v0;

    temp_v0 = layerTreeFind(getLayerRoot(getCurrentLayerIndex()), arg0 & 0xFFFF);
    M2C_FIELD(temp_v0, s8 *, 0x54) = arg2;
    M2C_FIELD(temp_v0, s8 *, 0x56) = arg3;
    M2C_FIELD(temp_v0, s8 *, 0x52) = arg1;
}

