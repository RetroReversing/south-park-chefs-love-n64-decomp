#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8013548C in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_8010AF48 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
f32 sqrtf(f32);

/* Returns the length of the 3-float vector v, or 0 when its squared length is not positive. */ f32 func_8010594C(f32 *v) {
    f32 lenSq;
    f32 sumSq;
    sumSq = (v[0] * v[0]) + (v[1] * v[1]) + (v[2] * v[2]);
    lenSq = sumSq;
    if (!(lenSq <= 0.0f)) { goto __repair_guard_body; }
return 0.0f;
__repair_guard_body: {
        return sqrtf(lenSq);
    }
}
