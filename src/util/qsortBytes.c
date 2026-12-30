#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef int (*Compare)(char *, char *);
extern int gSortElemSize;
extern int gSortStride4;
extern int gSortStride6;
extern Compare gSortCompare;
void quickSortBytesRange(char *, char *);

/* Sorts count elements of elemSize bytes at base with compare, a quicksort with median-of-three pivots and an insertion-sort finish. */
void qsortBytes(char *base, int count, int elemSize, Compare compare) {
    register char c, *i, *j, *lo, *hi;
    char *min, *max;

    if (count <= 1)
        return;
    gSortElemSize = elemSize;
    gSortCompare = compare;
    gSortStride4 = gSortElemSize * 4;
    gSortStride6 = gSortElemSize * 6;
    max = base + count * gSortElemSize;
    if (count >= 4) {
        quickSortBytesRange(base, max);
        hi = base + gSortStride4;
    } else {
        hi = max;
    }
    for (j = lo = base; (lo += gSortElemSize) < hi; )
        if ((*gSortCompare)(j, lo) > 0)
            j = lo;
    if (j != base) {
        for (i = base, hi = base + gSortElemSize; i < hi; ) {
            c = *j;
            *j++ = *i;
            *i++ = c;
        }
    }
    for (min = base; (hi = min += gSortElemSize) < max; ) {
        while ((*gSortCompare)(hi -= gSortElemSize, min) > 0)
            ;
        if ((hi += gSortElemSize) != min) {
            for (lo = min + gSortElemSize; --lo >= min; ) {
                c = *lo;
                for (i = j = lo; (j -= gSortElemSize) >= hi; i = j)
                    *i = *j;
                *i = c;
            }
        }
    }
}
