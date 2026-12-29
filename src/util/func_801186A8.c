#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_802B0240 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80291270_code_8024E5F0 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800EF840 in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80296D30 in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80030B78 in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010FBE0 in Shadowman (local match library) (matched), with its names changed by decompdecomp */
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

/* Copies count bytes from src to dst, one byte at a time. */ void func_801186A8(u8 *src, u8 *dst, s32 count) {
    s32 i;
    u8 *srcPtr;
    u8 *dstPtr;
    u8 value;

    srcPtr = src;
    dstPtr = dst;
    i = 0;
    if (count > 0) {
        do {
            value = *srcPtr;
            srcPtr += 1;
            i += 1;
            *dstPtr = value;
            dstPtr += 1;
        } while (i < count);
    }
}

