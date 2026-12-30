#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_801025A8 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010EA50 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* Parses a decimal integer from str: skips leading spaces, takes an optional '-' or '+' sign, then reads digits until a non-digit. */
s32 parseSignedInt(u8 *str) {
    s32 result;
    s32 firstValue;
    u8 first;
    s32 c;
    u8 *p;

    p = str;
    if (*p == 0x20) {
        do { p++; } while (*p == 0x20);
    }
    c = *p;
    first = c;
    firstValue = first & 0xFF;
    p++;
    if (firstValue == 0x2D || firstValue == 0x2B) {
        c = *p;
        p++;
    }
    result = 0;
    while ((u32) (c - 0x30) < 0xA) {
        result = (c - 0x30) + result * 10;
        c = *p;
        p++;
    }
    if ((first & 0xFF) == 0x2D) {
        return -result;
    }
    return result;
}
