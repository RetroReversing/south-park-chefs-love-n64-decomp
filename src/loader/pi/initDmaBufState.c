#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80008184 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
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

extern M2C_UNK D_800D50E0;
extern M2C_UNK dmaBufState;
extern M2C_UNK D_0012E15C;

/* Sets up dmaBufState on first use (empty list pointing at D_800D50E0), stores its address in *outState and returns the static buffer at D_0012E15C. */ M2C_UNK *initDmaBufState(M2C_UNK **outState) {
    if (M2C_FIELD(&dmaBufState, u8 *, 0) == 0) {
        M2C_FIELD(&dmaBufState, M2C_UNK **, 8) = &D_800D50E0;
        M2C_FIELD(&dmaBufState, s32 *, 4) = 0;
        M2C_FIELD(&dmaBufState, u8 *, 0) = 1U;
    }
    *outState = &dmaBufState;
    return &D_0012E15C;
}

