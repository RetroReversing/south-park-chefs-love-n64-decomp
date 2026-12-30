#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* Fills table[0..n-1] with the bit-reversed permutation of the indices used by
   the FFT: each index i is swapped with its bit-reversed partner, walking the
   odd values up to 2n. */
void bitReversePermute(s32 *table, s32 n) {
    s32 i;
    s32 revIndex;
    s32 twoN;
    s32 halfStep;
    s32 tmp;

    twoN = n << 1;
    i = 0;
    while (i < n) {
        table[i] = i;
        i++;
    }
    revIndex = 1;
    for (i = 1; i <= twoN; i += 2) {
        if (revIndex > i) {
            tmp = table[(revIndex - 1) / 2];
            table[(revIndex - 1) / 2] = table[(i - 1) / 2];
            table[(i - 1) / 2] = tmp;
        }
        halfStep = n;
        while (halfStep >= 2 && revIndex > halfStep) {
            revIndex -= halfStep;
            halfStep >>= 1;
        }
        revIndex += halfStep;
    }
}
