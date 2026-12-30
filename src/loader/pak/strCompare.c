#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_801023A4 in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_8010E7FC in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* Compares two NUL-terminated strings byte by byte; returns 0 when equal, otherwise the first differing byte difference. */ s32 strCompare(u8 *str1, u8 *str2) {
    s32 diff;

    while (((diff = *str1 - *str2) == 0) && (*str2 != 0)) {
        str1 += 1;
        str2 += 1;
    }
    return diff;
}
