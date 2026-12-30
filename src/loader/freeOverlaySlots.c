#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_802031FC in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

M2C_UNK freeOverlaySlot(s32);                         /* extern */

typedef struct {
    char pad0[0x270];
    s16 m270;
    char pad272[0x32];
    s32 m2A4;
} Rec_func_802031FC_D_8006EC90;
extern Rec_func_802031FC_D_8006EC90 gOverlayState;

/* Frees each overlay slot below the slot count, unless the overlay state flag is 1. */ void freeOverlaySlots(void) {
    s32 slot;

    if (gOverlayState.m2A4 != 1) {
        slot = 0;
        if (gOverlayState.m270 > 0) {
            do {
                freeOverlaySlot(slot);
                slot += 1;
            } while (slot < gOverlayState.m270);
        }
    }
}

