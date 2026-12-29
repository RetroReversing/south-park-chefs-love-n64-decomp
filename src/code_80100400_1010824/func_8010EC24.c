#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef int (*Compare)(char *, char *);
extern int gSortElemSize;
extern int gSortStride4;
extern int gSortStride6;
extern Compare gSortCompare;

void func_8010EC24(char *base, char *max) {
    register char c, *i, *j, *jj;
    register int ii;
    char *mid, *tmp;
    int lo, hi;

    lo = max - base;
    do {
        mid = i = base + gSortElemSize * ((unsigned)(lo / gSortElemSize) >> 1);
        if (lo >= gSortStride6) {
            j = (*gSortCompare)((jj = base), i) > 0 ? jj : i;
            if ((*gSortCompare)(j, (tmp = max - gSortElemSize)) > 0) {
                j = (j == jj ? i : jj);
                if ((*gSortCompare)(j, tmp) < 0)
                    j = tmp;
            }
            if (j != i) {
                ii = gSortElemSize;
                do {
                    c = *i;
                    *i++ = *j;
                    *j++ = c;
                } while (--ii);
            }
        }
        for (i = base, j = max - gSortElemSize; ; ) {
            while (i < mid && (*gSortCompare)(i, mid) <= 0)
                i += gSortElemSize;
            while (j > mid) {
                if ((*gSortCompare)(mid, j) <= 0) {
                    j -= gSortElemSize;
                    continue;
                }
                tmp = i + gSortElemSize;
                if (i == mid) {
                    mid = jj = j;
                } else {
                    jj = j;
                    j -= gSortElemSize;
                }
                goto swap;
            }
            if (i == mid) {
                break;
            } else {
                jj = mid;
                tmp = mid = i;
                j -= gSortElemSize;
            }
        swap:
            ii = gSortElemSize;
            do {
                c = *i;
                *i++ = *jj;
                *jj++ = c;
            } while (--ii);
            i = tmp;
        }
        i = (j = mid) + gSortElemSize;
        if ((lo = j - base) <= (hi = max - i)) {
            if (lo >= gSortStride4)
                func_8010EC24(base, j);
            base = i;
            lo = hi;
        } else {
            if (hi >= gSortStride4)
                func_8010EC24(i, max);
            max = j;
        }
    } while (lo >= gSortStride4);
}

