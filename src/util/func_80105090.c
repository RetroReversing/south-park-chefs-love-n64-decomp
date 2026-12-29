#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80134DF8 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010A6FC in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* Splits a double into a mantissa in [0.5, 1) and a base-2 exponent stored in *exp; zero gives 0 with exponent 0. */ f64 func_80105090(f64 value, s32 *exp) {
    union {
        f64 d;
        u32 w[2];
    } u;
    if (value != 0.0) {
        u.d = value;
        *exp = (s32)(((u.w[0] >> 20) & 0x7FF) - 0x3FE);
        u.w[0] = (u.w[0] & 0x800FFFFF) | 0x3FE00000;
        return u.d;
    }
    *exp = 0;
    return 0.0;
}
