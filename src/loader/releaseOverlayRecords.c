#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80203340 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

M2C_UNK releaseResourceRef(s32);                         /* extern */

typedef struct {
    char pad0[0x290];
    s16 m290;
    char pad292[0x2];
    s32 m294;
    char pad298[0x4];
    s32 m29C;
    s32 m2A0;
} Rec_func_80203340_D_8006EC90;
extern Rec_func_80203340_D_8006EC90 gOverlayState;

/* For each overlay record that is loaded and either unpinned or forced, marks it released and drops its resource reference. */ void releaseOverlayRecords(s32 forceAll) {
    s32 flagOffset;
    s32 i;
    s32 var_s1;

    i = 0;
    if (gOverlayState.m290 > 0) {
        do {
            if ((M2C_FIELD(((i * 0xC) + gOverlayState.m294), s32 *, 8) != 0) && (!(*(u16 *)((flagOffset = i * 2) + gOverlayState.m29C) & 1) || (forceAll != 0))) {
                *(s16 *)(flagOffset + gOverlayState.m2A0) = 1;
                releaseResourceRef(i);
            }
            i += 1;
        } while (i < gOverlayState.m290);
    }
}

