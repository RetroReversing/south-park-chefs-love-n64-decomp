#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_802B17B8 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800062F8 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802982A8 in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Returns how long a sound voice has left (its end time at +0x24 minus now), or 1000 once that time has passed. */ s32 soundVoiceRemaining(void *voice, s32 now) {
    s32 remaining;
    s32 result;

    remaining = M2C_FIELD(voice, s32 *, 0x24) - now;
    result = remaining;
    if (remaining >= 0) {
        return result;
    }
    return 0x3E8;
}

