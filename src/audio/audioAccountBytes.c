#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* A running level with its lowest and highest values seen so far. */
typedef struct {
    f32 value;
    f32 low;
    f32 high;
} AudioLevel;

extern AudioLevel audioQueueStats;
extern AudioLevel D_800C0524;
extern s32 audioBytesLeft;

/* Takes an audio allocation of size bytes (rounded up to 8) from audioBytesLeft,
 * raises D_800C0524 and lowers audioQueueStats by the same amount, keeping both within their limits.
 * Returns the bytes left. */
s32 audioAccountBytes(s32 size) {
    s32 aligned;
    s32 bytesLeft;
    f32 minLevel;
    f32 maxLevel;
    f32 raised;
    f32 level;
    f32 lowered;

    aligned = (size + 7) & ~7;
    minLevel = *(f32 *)0x13ADD4;
    bytesLeft = audioBytesLeft - aligned;
    raised = D_800C0524.value + (f32) aligned;
    audioBytesLeft = bytesLeft;
    D_800C0524.value = raised;
    if (raised < minLevel) {
        D_800C0524.value = minLevel;
    }
    level = D_800C0524.value;
    maxLevel = *(f32 *)0x13ADD8;
    if (maxLevel < level) {
        D_800C0524.value = maxLevel;
    }
    if (D_800C0524.value < D_800C0524.low) {
        D_800C0524.low = D_800C0524.value;
    }
    if (D_800C0524.high < D_800C0524.value) {
        D_800C0524.high = D_800C0524.value;
    }
    lowered = audioQueueStats.value + (f32) -aligned;
    audioQueueStats.value = lowered;
    if (lowered < minLevel) {
        audioQueueStats.value = minLevel;
    }
    if (maxLevel < audioQueueStats.value) {
        audioQueueStats.value = maxLevel;
    }
    if (audioQueueStats.value < audioQueueStats.low) {
        audioQueueStats.low = audioQueueStats.value;
    }
    if (audioQueueStats.high < audioQueueStats.value) {
        audioQueueStats.high = audioQueueStats.value;
    }
    return bytesLeft;
}

