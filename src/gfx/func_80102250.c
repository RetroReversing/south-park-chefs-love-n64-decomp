#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80107918 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
f64 roundAwayFromZero(f64, int);
/* Double-precision fmod: returns num - n * den for the quotient n rounded to an integer, using an add-and-subtract trick for the rounding instead of a library call. */ f64 func_80102250(f64 x, f64 y) {
    f64 q = x / y;
    f64 z = 0.0;
    f64 c, p, t, v;
    if (z > q) {
        if ((q != q) || (c = *(f64 *)0x13A238, (c <= q))) { return x - (q * y); }
        if (q < z) {
            t = -q;
            if ((t == t) && !(c <= t)) {
                if (t < z) {
                    v = -roundAwayFromZero(q, 2);
                } else {
                    p = t + c;
                    p = p - c;
                    if (t < p) {
                        v = p - *(f64 *)0x13A240;
                    } else {
                        v = p;
                    }
                }
                q = -v;
            } else {
                q = -t;
            }
        } else {
            p = q + c;
            p = p - c;
            if (p < q) q = p + *(f64 *)0x13A248;
            else q = p;
        }
    } else {
        if ((q != q) || (t = *(f64 *)0x13A250, (t <= q))) { return x - (q * y); }
        if (q < z) {
            q = -roundAwayFromZero(-q, 1);
        } else {
            p = q + t;
            p = p - t;
            if (q < p) q = p - *(f64 *)0x13A258;
            else q = p;
        }
    }
    return x - (q * y);
}
