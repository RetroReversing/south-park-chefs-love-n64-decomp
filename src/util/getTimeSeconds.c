#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80131860 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010F3D8 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
extern u64 osGetTime(void);
extern f64 s64ToDouble(u64);
extern u64 timeTicksPerSecond;

/* Returns the current OS time in seconds, from osGetTime and timeTicksPerSecond. */ f64 getTimeSeconds(void) {
    f64 ticks;

    ticks = s64ToDouble(osGetTime());
    return ticks / s64ToDouble(timeTicksPerSecond);
}

