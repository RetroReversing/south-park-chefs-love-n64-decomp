#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* Builds a float from 16 bits placed in the high half of its 32-bit pattern; the low half is zero. */ f32 func_8012DB5C(s32 bits) {
    s32 pad;
    f32 result;

    bits = bits << 0x10;
    *(s32 *)&result = bits;
    return result;
}

