#include "common.h"

extern f64 modfFloor(f64, f64 *);
extern char *copyString(char *, const char *);

static inline s32 isNotNumber(f64 x) { return x != x; }
static inline f64 powerOfTen(s32 n) {
    f64 base;
    f64 result;
    s32 e;

    if (n == 6) return 1000000.0;
    base = 10.0;
    e = n;
    if (e == 0) return 1.0;
    if (e < 0) {
        e = -e;
        base = 0.1;
    }
    result = 1.0;
    for (;;) {
        if (e & 1) result *= base;
        e >>= 1;
        if (e == 0) break;
        base *= base;
    }
    return result;
}

/* Formats x into buf as fixed or exponent text (%f, %e or %g style), padded to width and rounded to prec digits. */ s32 formatFloatText(char *buf, f64 x, char format, s32 width, s32 prec) {
    char frac[0x80];
    char whole[0x80];
    char expo[0x10];
    f64 ipart;
    s32 neg;
    f64 scale;
    f64 half;
    char *fp = frac;
    char *ip = &whole[0x7F];
    char *ep = &expo[0xF];
    char *wholeEnd = ip;
    char *p;
    f64 rest;
    s32 ni;
    s32 nf;
    s32 ne;
    s32 fixed;
    s32 dot;
    s32 pad;
    s32 excess;
    s32 i;

    *ip = 0;
    *ep = 0;
    if (isNotNumber(x)) {
        p = buf;
        if (x < 0.0) *p++ = '-';
        copyString(p, "Inf");
        return 0;
    }
    if (isNotNumber(x)) {
        copyString(buf, "NaN");
        return 0;
    }
    neg = x < 0.0;
    if (neg) x = -x;
    if (prec > 126) prec = 126;
    scale = powerOfTen(prec);
    half = 0.5 / scale;
    fixed = 0;
    if (format == 'f' || (format == 'g' && (x == 0.0 || (x >= 0.0001 && x < scale)))) fixed = 1;
    ni = 0;
    nf = 0;
    ne = 0;
    if (fixed) {
        x = modfFloor(x, &ipart);
        if (x >= half || format != 'g') {
            x += half;
            if (x >= 1.0) {
                ipart += 1.0;
                x -= 1.0;
            }
            rest = x;
            for (i = 0; i < prec; i++) {
                f64 digit;
                rest = modfFloor(rest * 10.0, &digit);
                *fp++ = (s32)digit + '0';
                nf++;
            }
            if (format == 'g') {
                char *p;
                for (p = fp - 1; p >= frac && *p == '0'; p--) {
                    *p = 0;
                    nf--;
                }
            }
        }
        if (ipart == 0.0) {
            if (format != 'g' || nf < prec || nf < width) {
                *--ip = '0';
                ni++;
            }
        } else if (ipart <= 2147483647.0) {
            s32 n = (s32)ipart;
            while (n != 0) {
                *--ip = n % 10 + '0';
                ni++;
                n /= 10;
            }
        } else {
            while (ipart > 0.5) {
                x = modfFloor(ipart / 10.0, &ipart);
                *--ip = (s32)((x + 0.05) * 10.0) + '0';
                ni++;
            }
        }
        if (format == 'g') {
            s32 most = prec;
            if (most < width) most = width;
            excess = ni + nf - most;
            if (excess > nf) excess = nf;
            if (excess > 0) {
                char *p;
                for (p = &frac[nf - 1]; p >= frac && excess > 0; p--, excess--) {
                    char c = *p;
                    *p = 0;
                    nf--;
                    if (c > '5') {
                        char *q;
                        s32 carry = 1;
                        for (q = p - 1; q >= frac && carry; q--) {
                            (*q)++;
                            if (*q > '9') *q = '0';
                            else carry = 0;
                        }
                        if (carry) {
                            for (q = wholeEnd - 1; q >= ip && carry; q--) {
                                (*q)++;
                                if (*q > '9') *q = '0';
                                else carry = 0;
                            }
                            if (carry) {
                                *--ip = '1';
                                ni++;
                                excess--;
                            }
                        }
                    }
                }
            }
        }
    } else {
        f64 lead;
        f64 limit;
        s32 exp = 0;
        char expNeg;

        while (x >= 10.0) {
            x *= 0.1;
            exp++;
        }
        limit = 1.0 - half;
        while (x > 0.0 && x < limit) {
            x *= 10.0;
            exp--;
        }
        x = modfFloor(x, &lead);
        if (format == 'g') {
            prec--;
            scale /= 10.0;
            half = 0.5 / scale;
        }
        if (x >= half || format != 'g') {
            x += half;
            if (x >= 1.0) {
                x -= 1.0;
                lead += 1.0;
                if (lead >= 10.0) {
                    exp++;
                    lead /= 10.0;
                    x /= 10.0;
                }
            }
            rest = x;
            for (i = 0; i < prec; i++) {
                f64 digit;
                rest = modfFloor(rest * 10.0, &digit);
                *fp++ = (s32)digit + '0';
                nf++;
            }
            if (format == 'g') {
                char *p;
                for (p = fp - 1; p >= frac && *p == '0'; p--) {
                    *p = 0;
                    nf--;
                }
            }
        }
        expNeg = exp < 0;
        if (exp < 0) exp = -exp;
        while (exp > 0) {
            *--ep = exp % 10 + '0';
            ne++;
            exp /= 10;
        }
        while (ne < 2) {
            *--ep = '0';
            ne++;
        }
        *--ep = expNeg ? '-' : '+';
        *--ep = 'e';
        ne += 2;
        *--ip = (s32)lead + '0';
        ni++;
    }
    dot = 0;
    if (format != 'g' || nf > 0) dot = 1;
    pad = width - (neg + ni + dot + nf + ne);
    if (pad < 0) pad = 0;
    p = buf;
    {
    s32 i;
    for (i = 0; i < pad; i++) *p++ = ' ';
    if (neg) *p++ = '-';
    for (i = 0; i < ni; i++) *p++ = *ip++;
    if (dot) {
        *p++ = '.';
        fp = frac;
        for (i = 0; i < nf; i++) *p++ = *fp++;
    }
    for (i = 0; i < ne; i++) *p++ = *ep++;
    *p = 0;
    return p - buf;
    }
}
