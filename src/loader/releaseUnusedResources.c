#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80203488 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

M2C_UNK releaseResourceEntry(s32);                         /* extern */

typedef struct {
    char pad0[0x25C];
    s16 m25C;
    char pad25E[0x2];
    s32 m260;
    char pad264[0x4];
    s32 m268;
} Rec_func_80203488_D_8006EC90;
extern Rec_func_80203488_D_8006EC90 gOverlayState;
typedef struct {
    s32 m0;
    s16 m4;
} Rec_func_80203488_temp_v1;

/* Releases every overlay resource whose flag bit is set, whose id is valid (not -1) and whose use count is zero. */
void releaseUnusedResources(void) {
    s32 index;
    s32 var_s1;
    void *entry;

    index = 0;
    if (gOverlayState.m25C > 0) {
        do {
            if (M2C_FIELD(((index * 0x1C) + gOverlayState.m260), s32 *, 4) & 1) {
                entry = gOverlayState.m268 + (index * 8);
                if (((((Rec_func_80203488_temp_v1 *) entry)->m0) != -1) && ((((Rec_func_80203488_temp_v1 *) entry)->m4) == 0)) {
                    releaseResourceEntry(index);
                }
            }
            index += 1;
        } while (index < gOverlayState.m25C);
    }
}
