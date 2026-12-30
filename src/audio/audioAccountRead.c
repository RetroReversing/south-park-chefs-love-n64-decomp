#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* A running level with its lowest and highest values seen so far. */
typedef struct {
    f32 value;
    f32 low;
    f32 high;
} AudioLevel;

extern AudioLevel audioReadStats;
extern AudioLevel audioQueueStats;
extern s32 audioLastQueued;

/* Accounts for a read of size bytes (rounded up to 8): advances audioLastQueued, raises audioReadStats
 * and lowers audioQueueStats by the same amount, keeping both within their limits.
 * Returns the previous audioLastQueued. */
s32 audioAccountRead(s32 size) {
    s32 old = audioLastQueued;
    s32 n = (size + 7) & ~7;
    f32 lo = *(f32 *)0x13ADC4;
    f32 v;
f32 __repair_v_1;

    audioLastQueued = old + n;
    v = audioReadStats.value + (f32)n;
    audioReadStats.value = v;
    if (v < lo) {
        audioReadStats.value = lo;
    }
    if (audioReadStats.value > *(f32 *)0x13ADC8) {
        audioReadStats.value = *(f32 *)0x13ADC8;
    }
    if (audioReadStats.value < audioReadStats.low) {
        audioReadStats.low = audioReadStats.value;
    }
    if (audioReadStats.high < audioReadStats.value) {
        audioReadStats.high = audioReadStats.value;
    }
    __repair_v_1 = audioQueueStats.value + (f32)(-n);
    audioQueueStats.value = __repair_v_1;
    if (__repair_v_1 < lo) {
        audioQueueStats.value = lo;
    }
    if (*(f32 *)0x13ADC8 < audioQueueStats.value) {
        audioQueueStats.value = *(f32 *)0x13ADC8;
    }
    if (audioQueueStats.value < audioQueueStats.low) {
        audioQueueStats.low = audioQueueStats.value;
    }
    if (audioQueueStats.high < audioQueueStats.value) {
        audioQueueStats.high = audioQueueStats.value;
    }
    return old;
}

