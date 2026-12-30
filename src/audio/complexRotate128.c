#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { f32 re; f32 im; } Complex;

/* Multiplies 128 complex values in place by the unit phasors (cosTab[i] + i * sinTab[i]). */
void complexRotate128(Complex *values, f32 *cosTab, f32 *sinTab) {
    s16 i;
    f32 newRe;
    f32 newIm;

    for (i = 0; i < 0x80; i++) {
        newRe = values[i].re * cosTab[i] - *(&values[i].re + 1) * sinTab[i];
        newIm = values[i].re * sinTab[i] + *(&values[i].re + 1) * cosTab[i];
        values[i].re = newRe;
        *(&values[i].re + 1) = newIm;
    }
}
