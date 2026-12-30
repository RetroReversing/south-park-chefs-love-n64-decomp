#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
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

M2C_UNK releaseResourceEntry(s32);                         /* extern */

typedef struct {
    char pad0[0x25C];
    s16 m25C;
    char pad25E[0xA];
    s32 m268;
} Rec_func_80202FFC_D_8006EC90;
extern Rec_func_80202FFC_D_8006EC90 gOverlayState;

/* Releases each overlay resource entry. When mode is 1, the 8-byte table slot of each entry is zeroed first. */
void releaseOverlayEntries(s32 mode) {
    s32 i;

    i = 0;
    if (gOverlayState.m25C > 0) {
        do {
            if (mode == 1) {
                M2C_FIELD(((i * 8) + gOverlayState.m268), s16 *, 4) = 0;
                *(s32 *)((i * 8) + gOverlayState.m268) = 0;
            }
            releaseResourceEntry(i);
            i += 1;
        } while (i < gOverlayState.m25C);
    }
}
