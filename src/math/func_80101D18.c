#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
static inline f64 helper(f64 arg0, s32 *arg1) {
    union {
        f64 d;
        u32 w[2];
    } u;
    if (arg0 != 0.0) {
        u.d = arg0;
        *arg1 = (s32)(((u.w[0] >> 20) & 0x7FF) - 0x3FE);
        u.w[0] = (u.w[0] & 0x800FFFFF) | 0x3FE00000;
        return u.d;
    }
    *arg1 = 0;
    return 0.0;
}

/* Natural logarithm: splits x into a mantissa and a power of two, then evaluates a rational approximation of the mantissa. */ f64 func_80101D18(f64 x) {
    s32 e;
    f64 y;
    f64 z;
    f64 num;
    f64 den;
    f64 p = 0.0;
    if (x <= 0.0) {
        return *(f64 *)0x13A0D8;
    }
    y = helper(x, &e);
    if (*(f64 *)0x13A0E0 < y) {
        p = y * *(f64 *)0x13A0E8;
        y = y - *(f64 *)0x13A0E8;
        y = y - *(f64 *)0x13A0E8;
        p = p + *(f64 *)0x13A0E8;
    } else {
        y = y - *(f64 *)0x13A0F0;
        p = y * *(f64 *)0x13A0F0;
        e -= 1;
        p = p + *(f64 *)0x13A0F0;
    }
    y = y / p;
    z = y * y;
    num = (((z * *(f64 *)0x13A0F8) + *(f64 *)0x13A100) * z) - *(f64 *)0x13A118;
    den = ((((z - *(f64 *)0x13A108) * z) + *(f64 *)0x13A110) * z) - *(f64 *)0x13A120;
    y = y + y * ((z * num) / den);
    return (((f64) e * *(f64 *)0x13A128) + y) + ((f64) e * *(f64 *)0x13A130);
}

