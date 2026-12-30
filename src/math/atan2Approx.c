#include "common.h"

extern f32 atan2QuadrantOffsets[];

/* Approximates atan2(y, x) in radians using a polynomial on the reduced ratio,
   with a quadrant offset from the signs of x and y. Values within 1e-6 of zero
   are treated as zero. */
f32 atan2Approx(f32 y, f32 x) {
    s32 quadrant;
    f32 slope;
    f32 absSlope;
    f32 absSlopeAdj;
    f32 reduced;
    f32 reducedSq;
    f32 angle;

    if (x > -1e-6 && x < 1e-6) {
        x = 0.0f;
    }
    if (y > -1e-6 && y < 1e-6) {
        y = 0.0f;
    }
    if (x == 0.0 && y == 0.0) {
        return 0.0f;
    }
    if (x == 0.0) {
        if (y >= 0.0) {
            return 1.5707964f;
        }
        return -1.5707964f;
    }
    if (y == 0.0) {
        if (x >= 0.0) {
            return 0.0f;
        }
        return 3.1415927f;
    }
    quadrant = 0;
    if (x < 0.0f) {
        quadrant = 1;
    }
    if (y < 0.0f) {
        quadrant |= 2;
    }
    slope = y / x;
    absSlopeAdj = slope;
    if (quadrant != 0 && quadrant != 3) {
        absSlopeAdj = -slope;
    }
    if (absSlopeAdj < 1e-6) {
        return atan2QuadrantOffsets[quadrant];
    }
    absSlope = slope < 0.0f ? -slope : slope;
    reduced = (absSlope - 1.0f) / (absSlope + 1.0f);
    reducedSq = reduced * reduced;
    angle = ((((((((reducedSq * -0.004054058f + 0.02186123f) * reducedSq - 0.055909887f) * reducedSq + 0.09642004f) * reducedSq - 0.13908534f) * reducedSq + 0.19946536f) * reducedSq - 0.33329856f) * reducedSq + 0.99999934f) * reduced) + 0.7853982f;
    if (slope < 0.0f) {
        angle = -angle;
    }
    return angle + atan2QuadrantOffsets[quadrant];
}
