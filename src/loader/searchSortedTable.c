#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8010E46C in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
/* Binary-searches a sorted table of fixed-size records with a compare callback. Returns 1 and writes the first matching index to outIndex if found, else 0. */ s32 searchSortedTable(s32 *outIndex, u32 base, s32 count, s32 key, s32 stride, s32 (*arg5)(s32, u32)) {
    s32 lowIdx;
    s32 midIdx;
    s32 highIdx;
    u32 elem;
    s32 result;

    lowIdx = 0;
    midIdx = lowIdx;
    highIdx = count - 1;
    if (outIndex != NULL) {
        *outIndex = 0;
    }
    if (count == 0) {
        return 0;
    }
    while (highIdx >= lowIdx) {
        midIdx = (highIdx - lowIdx) >> 1;
        elem = base + ((lowIdx + midIdx) * stride);
        result = arg5(key, elem);
        if (result < 0) {
            goto hi_update;
        }
        if (result != 0) {
            goto lo_update;
        }
        for (elem -= stride; base < elem; elem -= stride) {
            if (arg5(key, elem) != 0) {
                break;
            }
            midIdx--;
        }
        if (outIndex != NULL) {
            *outIndex = lowIdx + midIdx;
        }
        return 1;
    lo_update:
        result = lowIdx + 1;
        lowIdx = result + midIdx;
        continue;
    hi_update:
        result = highIdx - 1;
        highIdx = result - midIdx;
        continue;
    }
    if (outIndex != NULL) {
        *outIndex = lowIdx + midIdx;
    }
    return 0;
}

