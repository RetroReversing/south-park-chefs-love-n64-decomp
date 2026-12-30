#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8011ACB0 in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_80110D88 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
f64 getTimeSeconds(void);
extern f64 audioLastFrameTime;
extern f64 frameTimeSamples[];
extern s32 frameTimeIndex;

/* Stores the time since the previous call in the frame-time ring buffer (8 entries). */ void audioRecordFrameTime(void) {
    f64 now;
    f64 last;
    s32 index;

    now = (f64)(f32)getTimeSeconds();
    index = frameTimeIndex;
    last = audioLastFrameTime;
    audioLastFrameTime = now;
    frameTimeIndex = (index + 1) & 7;
    frameTimeSamples[index] = now - last;
}

