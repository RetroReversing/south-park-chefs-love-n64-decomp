#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80268608 in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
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

/* Appends the NUL-terminated string src to the end of dst (like strcat) and returns dst. */ u8 *func_8010F474(u8 *dst, u8 *src) {
    u8 *srcPos;
    u8 *dstPos;
    u8 ch;

    srcPos = src;
    dstPos = dst;
    if (*dst != 0) {
        do {
            dstPos += 1;
        } while (*dstPos != 0);
    }
    do {
        ch = *srcPos;
        srcPos += 1;
        *dstPos = ch;
        dstPos += 1;
    } while (ch & 0xFF);
    return dst;
}

