#include "common.h"

/* Builds a float from 16 bits placed in the high half of its 32-bit pattern; the low half is zero. */ f32 unpackFloat16(s32 bits) {
    s32 pad;
    f32 result;

    bits = bits << 0x10;
    *(s32 *)&result = bits;
    return result;
}
