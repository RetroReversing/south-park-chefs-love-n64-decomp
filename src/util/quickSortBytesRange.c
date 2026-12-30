#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef int (*Compare)(char *, char *);
extern int gSortElemSize;
extern int gSortStride4;
extern int gSortStride6;
extern Compare gSortCompare;

/* Sorts the elements in [base, max) with gSortCompare using quicksort, where the elements are gSortElemSize bytes each. Small partitions are left for the caller's insertion sort. */
void quickSortBytesRange(char *base, char *max) {
    register char swapByte, *left, *right, *swapPtr;
    register int byteCount;
    char *pivot, *next;
    int lo, hi;

    lo = max - base;
    do {
        pivot = left = base + gSortElemSize * ((unsigned)(lo / gSortElemSize) >> 1);
        if (lo >= gSortStride6) {
            right = (*gSortCompare)((swapPtr = base), left) > 0 ? swapPtr : left;
            if ((*gSortCompare)(right, (next = max - gSortElemSize)) > 0) {
                right = (right == swapPtr ? left : swapPtr);
                if ((*gSortCompare)(right, next) < 0)
                    right = next;
            }
            if (right != left) {
                byteCount = gSortElemSize;
                do {
                    swapByte = *left;
                    *left++ = *right;
                    *right++ = swapByte;
                } while (--byteCount);
            }
        }
        for (left = base, right = max - gSortElemSize; ; ) {
            while (left < pivot && (*gSortCompare)(left, pivot) <= 0)
                left += gSortElemSize;
            while (right > pivot) {
                if ((*gSortCompare)(pivot, right) <= 0) {
                    right -= gSortElemSize;
                    continue;
                }
                next = left + gSortElemSize;
                if (left == pivot) {
                    pivot = swapPtr = right;
                } else {
                    swapPtr = right;
                    right -= gSortElemSize;
                }
                goto swap;
            }
            if (left == pivot) {
                break;
            } else {
                swapPtr = pivot;
                next = pivot = left;
                right -= gSortElemSize;
            }
        swap:
            byteCount = gSortElemSize;
            do {
                swapByte = *left;
                *left++ = *swapPtr;
                *swapPtr++ = swapByte;
            } while (--byteCount);
            left = next;
        }
        left = (right = pivot) + gSortElemSize;
        if ((lo = right - base) <= (hi = max - left)) {
            if (lo >= gSortStride4)
                quickSortBytesRange(base, right);
            base = left;
            lo = hi;
        } else {
            if (hi >= gSortStride4)
                quickSortBytesRange(left, max);
            max = right;
        }
    } while (lo >= gSortStride4);
}

