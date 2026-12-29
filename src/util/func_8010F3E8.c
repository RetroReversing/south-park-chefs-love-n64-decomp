#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80268644 in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_801389D8 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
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

/* Copies the NUL-terminated string src into dst, including the terminator, and returns dst. */ u8 *func_8010F3E8(u8 *dst, u8 *src) {
    u8 *srcPos;
    u8 *dstPos;
    u8 firstChar;
    u8 ch;/*__repair_loop_weight*/do {

    firstChar = *src;} while (0);
    srcPos = src + 1;
    *dst = firstChar;
    dstPos = dst + 1;
    if (firstChar & 0xFF) {
        do {
            ch = *srcPos;
            srcPos += 1;
            *dstPos = ch;
            dstPos += 1;
        } while (ch & 0xFF);
    }
    return dst;
}

