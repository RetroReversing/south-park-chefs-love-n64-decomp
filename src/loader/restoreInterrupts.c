#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_803DBFE4_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80164604 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002FDF4 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80102CF4 in Frogger2 (local match library) (matched), with its names changed by decompdecomp */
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

/* Re-enables the interrupt bits set in savedStatus, the value returned by disableInterrupts, by ORing them into the CPU status register. */ void restoreInterrupts(s32 savedStatus) {
    __osSetSR(__osGetSR() | savedStatus);
}

