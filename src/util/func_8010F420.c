#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80268590 in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8001A7D8 in All Star Baseball 99 (matched), with its names changed by decompdecomp */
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

/* Copies at most n bytes from src to dst, stopping after a NUL; the rest of the n bytes are zero-filled. */ u8 *func_8010F420(u8 *dst, u8 *src, s32 n) {
    s32 remaining;
    s32 padLeft;
    u8 *dstStart;
    u8 *out;
    u8 *in;
    u8 ch;

    out = dst;
    in = src;
    remaining = n;
    dstStart = out;
    if (remaining != 0) {
loop_1:
        ch = *in;
        in += 1;
        *out = ch;
        out += 1;
        if (ch != 0) {
            remaining -= 1;
            if (remaining != 0) {
                goto loop_1;
            }
        }
        if (remaining != 0) {
            padLeft = remaining - 1;
            if (padLeft != 0) {
                do {
                    *out = 0;
                    padLeft -= 1;
                    out += 1;
                } while (padLeft != 0);
            }
        }
    }
    return dstStart;
}

