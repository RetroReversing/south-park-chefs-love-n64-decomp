f64 ldexpDouble(f64 x, s32 n) {
    s32 a0;
    s32 *a1;
    s32 k;
    s32 k2;
    f64 y;

    a1 = (s32 *)&x;
    a0 = a1[0];
    k = (u32)a0 >> 20;
    k &= 0x7FF;
    if (k != 0) {
        if ((u32)k >= 0x7FF) {
            if ((a0 & 0xFFFFF) != 0 || a1[1] != 0) {
                return x;
            }
            if (n >= 0) {
                return *(f64 *)0x13A0C0;
            }
            return x;
        }
        k2 = k + n;
        if (k2 != 0 && (u32)k2 < 0x7FF) {
            a1[0] = (a0 & 0x800FFFFF) | ((k2 & 0x7FF) << 20);
            return x;
        }
        if (k2 != 0 && n >= 0) {
            return *(f64 *)0x13A0C0;
        }
        if (k2 != 0 && n < 0 && (u32)k2 < (u32)-0x35) {
            a1[0] = 0;
            a1[1] = 0;
            a1[0] = (a1[0] & 0x7fffffff) | (a0 & 0x80000000);
            return x;
        }
        a1[0] = (a0 & 0x800FFFFF) | 0x100000;
        y = ldexpDouble(*(f64 *)0x13A0C8, k2 - 1);
        return x * y;
    }
    if ((a0 & 0xFFFFF) == 0 && a1[1] == 0) {
        return x;
    }
    y = ldexpDouble(*(f64 *)0x13A0D0, 0x35);
    return ldexpDouble(x * y, n - 0x35);
}
