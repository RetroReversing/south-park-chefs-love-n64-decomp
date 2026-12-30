#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_800B9F5C in WWF: Attitude (matched), with its names changed by decompdecomp */
/* identical to func_80205C98 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

extern s32 gResourceTable;

/* Searches the 64-entry resource handler table for typeId and returns its handler (the +4 pointer, or the +0 pointer if that is empty), or 0 if not found. */ s32 findResourceHandler(s32 typeId) {
    s32 *keyPtr;
    s32 index;
    s32 handler;
    u8 *entry;
    s32 result = 0;

    index = 0;
    keyPtr = gResourceTable + 0x1C;
    entry = gResourceTable + 0x20;
    for (;;) {
        if (*keyPtr == typeId) {
            handler = M2C_FIELD(entry, s32 *, 4);
            if (handler == 0) {
                result = M2C_FIELD(entry, s32 *, 0); goto done;
            }
            result = handler; goto done;
        }
            else {
                entry += 0x14;
                index += 1;
                keyPtr += 5;
                if (index >= 0x40) {
                    handler = 0;
                    /* Duplicate return node #8. Try simplifying control flow for better match */
                    result = handler; goto done;
                }
                continue;
            }
        break;
    }
done:
    return result;
}

