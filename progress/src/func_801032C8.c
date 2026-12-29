extern f32 sqrtf(f32);
f32 sdkSqrtf(f32);
static inline f32 safeSqrt(f32 x) {
    f32 r;
    if (x <= 0.0f) {
        r = 0.0f;
    } else {
        r = sqrtf(x);
    }
    return r;
}
static inline f32 length3(f32 *v) {
    return safeSqrt(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
}
static inline f32 asinPoly(f32 x) {
    s32 negate;
    f32 ret;
    if (x > 1.0f) {
        x = 1.0f;
    }
    if (x < -1.0f) {
        x = -1.0f;
    }
    negate = 0;
    if (x < 0.0f) {
        negate = 1;
        x = -x;
    }
    ret = ((((x * -0.011680528f + 0.03089188f) * x - 0.050174303f) * x + 0.08897899f) * x - 0.2145988f) * x + 1.5707963f;
    {
        f32 r = 1.5707964f - safeSqrt(1.0f - x) * ret;
        if (negate) {
            r = -r;
        }
        return r;
    }
}

f32 func_801032C8(f32 *a, f32 *b) {
    f32 len;
    f32 c;
    len = length3(a) * length3(b);
    if (len == 0.0f) {
        return 0.0f;
    }
    c = (a[0] * b[0] + a[1] * b[1] + a[2] * b[2]) / len;
    if (c > 1.0f) {
        c = 1.0f;
    } else if (c < -1.0f) {
        c = -1.0f;
    }
    return 1.5707964f - asinPoly(c);
}
