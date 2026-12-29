f64 ldexpDouble(f64, s32);
f64 mathLog(f64);

static inline f64 mathExp(f64 a) {
    f64 xn;
    f64 g;
    f64 z;
    f64 p;
    s32 n;

    if (a > -2.710505e-20 && a < 2.710505e-20) {
        return 1.0;
    }
    z = a * 1.4426950408889634;
    n = (s32)z;
    if (n < 0) {
        n--;
    }
    if (0.5 <= z - (f64)n) {
        n++;
    }
    xn = n;
    g = (a - xn * 0.693359375) + xn * 0.00021219444005469057;
    z = g * g;
    p = ((z * 1.6520330026827912e-05 + 0.006943600015117929) * z + 0.25) * g;
    return ldexpDouble(p / (((z * 0.0004958628849054413 + 0.05555386669690012) * z + 0.5) - p) + 0.5, n + 1);
}

f64 func_80101E7C(f64 x, f64 y) {
    s32 n;
    f64 d;
    f64 a;

    if (y == 0.0) {
        return 1.0;
    }
    if (x == 0.0) {
        if (y < 0.0) {
            return 1.7976931348623157e+308;
        }
        return 0.0;
    }
    if (x < 0.0) {
        n = (s32)y;
        if ((f64)n == y) {
            a = mathLog(-x) * y;
            if (n & 1) {
                return -mathExp(a);
            }
            return mathExp(a);
        }
        n = (s32)(1.0 / y);
        d = y - (f64)n * y;
        if (!(-2.710505e-20 < d && d < 2.710505e-20 && (n & 1))) {
            return -1.7976931348623157e+308;
        }
        a = mathLog(-x) * y;
        return -mathExp(a);
    }
    a = mathLog(x) * y;
    return mathExp(a);
}
