#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80121FF4 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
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

/* Sets the 0x40 bit of the node's u16 flag word at +0x12 when enable is nonzero, clears it otherwise. Meaning of the bit is not known. */ void func_80201E8C(void *node, s32 enable) {
    if (enable != 0) {
        M2C_FIELD(node, u16 *, 0x12) = (u16) (M2C_FIELD(node, const u16 *, 0x12) | 0x40);
        return;
    }
    M2C_FIELD(node, u16 *, 0x12) = (u16) (M2C_FIELD(node, const u16 *, 0x12) & 0xFFBF);
}

