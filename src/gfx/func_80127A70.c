#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8012C530 in NFL QBC 2000 (matched), with its names changed by decompdecomp */
/* identical to func_8013D884 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to func_80119308 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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


typedef struct {
    char pad0[0x1C10];
    f32 m1C10;
    f32 m1C14;
    s32 m1C18;
    s32 m1C1C;
    char pad1C20[0x4];
    f32 m1C24;
    f32 m1C28;
} Rec_func_80119308_D_80065688;
extern Rec_func_80119308_D_80065688 swayState;

/* Stores the six sway parameters (two amplitudes, two steps and two rates) into swayState for the sway update. */ void func_80127A70(f32 ampA, f32 ampB, s32 stepA, s32 stepB, f32 rateA, f32 rateB) {
    swayState.m1C10 = ampA;
    swayState.m1C14 = ampB;
    swayState.m1C18 = stepA;
    swayState.m1C1C = stepB;
    swayState.m1C24 = rateA;
    swayState.m1C28 = rateB;
}

