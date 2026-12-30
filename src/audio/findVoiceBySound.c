#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_801265D8 in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_80118E30 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

extern M2C_UNK swayVoiceTemplates;

/**
 * find sway voice by sound id
 */
s32 findVoiceBySound(s32 soundId) {
    M2C_UNK *entry;
    s32 found;
    s16 lastIndex;
    s32 __repair_var_v0_1;
    s32 index;

    if (soundId == -1)
    {
      found = -1;
    }
    else
    {
        entry = &swayVoiceTemplates;
        index = 0;
        for (;;)
        {
            if (M2C_FIELD(entry, s32 *, 8) == soundId)
            {
                found = index;
            }
            else
            {
                index += 1;
                entry += 34;
                if (index >= 0x11)
                {
                    found = -1;
                }
                else
                {
                    continue;
                }
            }
            break;
        }
    }
    if (found != -1)
    {
        lastIndex = 0x10;
        if (found != 0x10)
        {
            return found;
        }
        /* Duplicate return node #15. Try simplifying control flow for better match */
        return lastIndex;
    }
    __repair_var_v0_1 = -1;
    return __repair_var_v0_1;
}

