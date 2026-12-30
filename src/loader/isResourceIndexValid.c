#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_800B7BC8 in WWF: Attitude (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8020331C in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
extern s16 gResourceCount;

/* Returns 1 if index is in range 0 <= index < gResourceCount, else 0. */ s32 isResourceIndexValid(s32 index) {
    if (index < 0) {
        goto ret0;
    }
    if (index < gResourceCount) {
        return 1;
    }
ret0:
    return 0;
}

