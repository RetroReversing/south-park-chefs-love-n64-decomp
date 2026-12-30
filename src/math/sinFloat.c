#include "common_local_source_1073741824689.h"

typedef union { struct { u32 hi; u32 lo; } word; f64 d; } du;
typedef union { u32 i; f32 f; } fu;

extern du sinPolyCoeffs[];
extern du D_0013BC60;
extern du D_0013BC68;
extern du D_0013BC70;
extern fu D_0013BC78;
extern fu floatNaNConst;

#define ROUND(d) (s32) (((d) >= 0.0) ? ((d) + 0.5) : ((d) - 0.5))

/* Single-precision sine: reduces the angle by multiples of pi/2, evaluates an odd polynomial on the remainder, and negates the result for odd quadrants. */
f32 sinFloat(f32 angle) {
    f64 r, rSq, p;
    f64 nd;
    s32 quadrant;
    f64 res;
    s32 bits, expo;

    bits = *(s32 *) &angle;
    expo = (bits >> 22);
    expo &= 0x1ff;

    if (expo < 0xff) {
        r = angle;
        if (expo >= 0xe6) {
            rSq = r * r;
            p = ((sinPolyCoeffs[4].d * rSq + sinPolyCoeffs[3].d) * rSq + sinPolyCoeffs[2].d) * rSq + sinPolyCoeffs[1].d;
            res = r + (r * rSq) * p;
            return ((f32) res);
        }
        return (angle);
    }

    if (expo < 0x136) {
        r = angle;
        nd = r * D_0013BC60.d;
        quadrant = ROUND(nd);
        nd = quadrant;
        r = r - nd * D_0013BC68.d;
        r = r - nd * D_0013BC70.d;
        rSq = r * r;
        p = ((sinPolyCoeffs[4].d * rSq + sinPolyCoeffs[3].d) * rSq + sinPolyCoeffs[2].d) * rSq + sinPolyCoeffs[1].d;
        res = r + (r * rSq) * p;
        if ((quadrant & 1) == 0)
            return ((f32) res);
        return (-(f32) res);
    }

    if (angle != angle) {
        return (floatNaNConst.f);
    }
    return (D_0013BC78.f);
}
