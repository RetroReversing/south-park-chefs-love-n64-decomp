#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* Returns the top 16 bits (sign, exponent, high mantissa) of a float's bit pattern. */ s16 floatHighBits16(f32 value) {
    return *(s16 *)&value;
}

