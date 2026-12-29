#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80137CC8 in All-Star Baseball 20 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

/* Returns floor(log2(value)): the number of times value can be halved before it reaches zero, minus one. The result is capped at 21. */ s32 func_80108654(s32 value) {
    s32 shifted;
    s32 log;

    log = 0;
    shifted = value >> 1;
    if (shifted > 0) {
loop_1:
        shifted = shifted >> 1;
        if (log < 0x14) {
            log += 1;
            if (shifted > 0) {
                goto loop_1;
            }
        }
    }
    return log;
}

