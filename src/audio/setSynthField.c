#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80148D08 in Re-Volt (matched), with its names changed by decompdecomp */
/* identical to func_802B63B0 in Turok: Rage Wars (matched), with its names changed by decompdecomp */
/* identical to osSetEventMesg in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_802973E0_code_802892D8 in Turok 2: Seeds of Ev (matched), with its names changed by decompdecomp */
/* identical to func_80111578 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to func_80120AB8 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* identical to func_8029CEA0 in Armorines Project S. (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_801131C0 in Shadowman (matched), with its names changed by decompdecomp */
/* Partial candidate from function #73014445055 in project #17; rechecked locally. */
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

/* Stores value in the synth at +0x00 when key is 1, or at +0x14 when key is 6. Other keys are ignored. */ s32 setSynthField(void *synth, s32 key, s32 value) {
    switch (key) {                                 /* irregular */
    case 1:
        M2C_FIELD(synth, s32 *, 0) = value;
block_5:
        return 0;
    case 6:
        M2C_FIELD(synth, s32 *, 0x14) = value;
        goto block_5;
    default:
        return 0;
    }
}

