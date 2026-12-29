#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef union { f64 d; struct { u32 sign:1; u32 exp:11; u32 mhi:20; u32 mlo; } s; u32 w[2]; } DU;
static inline void setsign(DU *d, DU *s) { d->s.sign = s->s.sign; }
static inline void signbits(DU *d, u32 v) { d->s.sign = v; }
static inline f64 copysignD(f64 a, f64 b) { ((DU *)&a)->s.sign = ((DU *)&b)->s.sign; return a; }
static inline void sg2(DU *d) { u32 v = d->s.sign; d->s.sign = v; }
static inline void sg3(DU *d, f64 y) { d->s.sign = ((DU *)&y)->s.sign; }
static inline f64 cs(f64 a, f64 b) { DU p, q; p.d = a; q.d = b; p.s.sign = q.s.sign; return p.d; }
static inline f64 cs2(f64 a, u32 w) { DU p; p.d = a; p.s.sign = w >> 31; return p.d; }
static inline f64 cs3(f64 a, f64 b) { ((DU *)&a)->s.sign = ((DU *)&b)->s.sign; return a; }
f64 func_80101B80(f64 x, s32 n) {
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
            x *= func_80101B80(*(f64 *) 0x13A0C8, k - 1);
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
    return func_80101B80(x * func_80101B80(*(f64 *) 0x13A0D0, 53), n - 53);
}

