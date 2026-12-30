#include "common.h"

f64 getTimeSeconds(void);
extern f64 audioLastFrameTime;
extern f64 audioStartTime;
extern f64 frameTimeSamples[8];
extern s32 frameTimeIndex;

/* Clears the frame-time ring buffer to a fixed default and restarts the frame timer. */ void audioResetFrameTimes(void) {
    s32 idx;

    for (idx = 7; idx >= 0; idx--) {
        frameTimeSamples[idx] = *(f64 *)0x13ADA8;
    }
    audioLastFrameTime = getTimeSeconds();
    frameTimeIndex = 0;
    audioStartTime = getTimeSeconds();
}
