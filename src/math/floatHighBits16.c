#include "common.h"

/* Returns the top 16 bits (sign, exponent, high mantissa) of a float's bit pattern. */ s16 floatHighBits16(f32 value) {
    return *(s16 *)&value;
}
