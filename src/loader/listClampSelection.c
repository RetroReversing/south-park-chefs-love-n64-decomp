#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80206EF8 in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK markResourceListChanged();                            /* extern */
M2C_UNK updateListWindow();                            /* extern */

/* When arg3 is set and the item count at +0x50 is below the selection at +0x4C, steps the selection back one; then refreshes the list window and the resource table flag. */ s32 listClampSelection(void *list, s32 arg1, s32 arg2, s32 arg3) {
    s32 selection;

    selection = M2C_FIELD(list, u8 *, 0x4C);
    if ((arg3 != 0) && ((s32) M2C_FIELD(list, u8 *, 0x50) < (s32) selection)) {
        M2C_FIELD(list, u8 *, 0x4C) = (u8) (selection - 1);
    }
    updateListWindow();
    markResourceListChanged();
    return 0;
}

