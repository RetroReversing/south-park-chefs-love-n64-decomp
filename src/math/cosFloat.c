#include "common_local_source_1073741824688.h"

typedef union { struct { u32 hi; u32 lo; } word; f64 d; } du;
typedef union { u32 i; f32 f; } fu;

extern du sinPolyCoeffsPi[];
extern du invPiConst;
extern du piHiConst;
extern du piLoConst;
extern fu floatZeroConst;
extern fu floatNaNConst;

#define ROUND(d) (s32) (((d) >= 0.0) ? ((d) + 0.5) : ((d) - 0.5))

/* Cosine of a single-precision angle: reduces |angle| by multiples of pi, evaluates the sine polynomial on the remainder and applies the sign from the multiple. Returns 0 for huge angles and infinity, NaN for NaN input. */
f32 cosFloat(f32 angle) {
    f32 absAngle;
    f64 reducedAngle, remSq, poly;
    f64 nd;
    s32 piMultiple;
    f64 result;
    s32 bits, exponent;

    bits = *(s32 *) &angle;
    exponent = (bits >> 22);
    exponent &= 0x1ff;

    if (exponent < 0x136) {
        absAngle = ((angle > 0) ? angle : -angle);
        reducedAngle = absAngle;
        nd = reducedAngle * invPiConst.d + 0.5;
        piMultiple = ROUND(nd);
        nd = piMultiple;
        nd -= 0.5;
        reducedAngle = reducedAngle - nd * piHiConst.d;
        reducedAngle = reducedAngle - nd * piLoConst.d;
        remSq = reducedAngle * reducedAngle;
        poly = ((sinPolyCoeffsPi[4].d * remSq + sinPolyCoeffsPi[3].d) * remSq + sinPolyCoeffsPi[2].d) * remSq + sinPolyCoeffsPi[1].d;
        result = reducedAngle + (reducedAngle * remSq) * poly;
        if ((piMultiple & 1) == 0)
            return ((f32) result);
        return (-(f32) result);
    }

    if (angle != angle) {
        return (floatNaNConst.f);
    }
    return (floatZeroConst.f);
}
