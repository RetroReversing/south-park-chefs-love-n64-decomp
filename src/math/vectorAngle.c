#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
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
static inline f32 vecLength3(f32 *v) {
    return safeSqrt(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
}
static inline f32 asinApprox(f32 x) {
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

/* Returns the angle in radians between two 3-vectors (acos of their normalized dot product), or 0 if either is zero-length. */
f32 vectorAngle(f32 *a, f32 *b) {
    f32 lenProduct;
    f32 cosine;
    lenProduct = vecLength3(a) * vecLength3(b);
    if (lenProduct == 0.0f) {
        return 0.0f;
    }
    cosine = (a[0] * b[0] + a[1] * b[1] + a[2] * b[2]) / lenProduct;
    if (cosine > 1.0f) {
        cosine = 1.0f;
    } else if (cosine < -1.0f) {
        cosine = -1.0f;
    }
    return 1.5707964f - asinApprox(cosine);
}

