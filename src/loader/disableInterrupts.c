#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_803DBFB0 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801645D0 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002FDC0 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80102CC0 in Frogger2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006E330 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080F10 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C740 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802A6BB0 in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B5E90 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80009510 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

s32 __osGetSR();                                /* extern */
M2C_UNK __osSetSR(s32);                         /* extern */

/* Clears the CPU interrupt-enable bit and returns whether interrupts were enabled before. */ s32 disableInterrupts(void) {
    s32 sr;

    sr = __osGetSR();
    __osSetSR(sr & ~1);
    return sr & 1;
}

