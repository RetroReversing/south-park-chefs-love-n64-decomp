#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* In-place radix-2 FFT core: bit-reverses the complex samples in data, then runs the butterfly stages using the twiddle tables. isign selects forward or inverse. */
void fftRunRadix2(f32 *data, s32 n, s32 isign, f32 *cosTable, f32 *sinTable, s32 *reverse)
{
    s32 n2;
    s32 m;
    s32 i;
    f32 wr;
    f32 wi;
    f32 tr;
    f32 ti;
    s32 blocks;
    s32 step;
    s32 half;
    s32 j;
    s32 k;
    s32 unused;
    s32 b;

    for (i = 0; i < n; i++) {
        if (i < reverse[i]) {
            tr = data[i << 1];
            data[i << 1] = data[reverse[i] << 1];
            data[reverse[i] << 1] = tr;
            tr = data[(i << 1) + 1];
            data[(i << 1) + 1] = data[(reverse[i] << 1) + 1];
            data[(reverse[i] << 1) + 1] = tr;
        }
    }
    unused = 0;
    half = 2;
    blocks = 1;
    n2 = n << 1;
    step = n >> 1;
    while (step > 0) {
        j = 0;
        k = 0;
        for (b = 0; b < blocks; b++) {
            wr = cosTable[k];
            wi = isign * sinTable[k];
            for (j = b << 1; j < n2; j += half * 2) {
                m = j + half;
                i = j;
                tr = wr * data[m] - wi * data[m + 1];
                ti = wr * data[m + 1] + wi * data[m];
                data[m] = data[i] - tr;
                data[m + 1] = data[i + 1] - ti;
                data[i] = data[i] + tr;
                data[i + 1] = data[i + 1] + ti;
            }
            k += step;
        }
        step >>= 1;
        blocks <<= 1;
        half <<= 1;
    }
}
