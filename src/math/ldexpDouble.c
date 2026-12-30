#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef union { f64 d; struct { u32 sign:1; u32 exp:11; u32 mhi:20; u32 mlo; } s; u32 w[2]; } DU;

/* Returns x * 2^n (double ldexp): adjusts the exponent field directly, handling zero, subnormal results and overflow to infinity, with scaling by 2^53 for subnormal inputs. */
f64 ldexpDouble(f64 x, s32 n) {
    DU *u = (DU *)&x;
    u32 hx = u->w[0];
    u32 k;

    k = hx >> 20;
    k &= 0x7FF;

    if (k != 0) {
        if (k < 0x7FF) {
            k += n;
            if (k != 0) {
                if (k < 0x7FF) {
                    u->s.exp = k;
                    return x;
                }
                if (n >= 0) {
                huge:
                    { u32 sg = u->s.sign; x = *(f64 *) 0x13A0C0; u->s.sign = sg; }
                    return x;
                }
                if (k < -53) {
                    x = 0;
                    u->s.sign = hx >> 31;
                    return x;
                }
            }
            u->s.exp = 1;
            x *= ldexpDouble(*(f64 *) 0x13A0C8, k - 1);
            return x;
        }
        if (u->s.mhi == 0 && u->w[1] == 0) {
            if (n >= 0) {
                goto huge;
            }
            u->s.sign = hx >> 31;
        }
        return x;
    }
    if (u->s.mhi == 0 && u->w[1] == 0) {
        return x;
    }
    return ldexpDouble(x * ldexpDouble(*(f64 *) 0x13A0D0, 53), n - 53);
}

