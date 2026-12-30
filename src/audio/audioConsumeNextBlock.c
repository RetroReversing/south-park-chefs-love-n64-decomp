#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp32, tried by autopilot */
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

extern M2C_UNK audioQueueStats;
extern M2C_UNK audioReadStats;
extern u8 audioQueueEntries[];
extern s32 audioQueueCount;
extern s32 audioLastQueued;

/* Once per audio frame: pops the next queued block size off audioQueueEntries, updates the queue count and the read/queue statistics, and clamps each stat to its range. */ void audioConsumeNextBlock(void) {
    u8 *queueBase;
    f32 maxClamp;
    f32 minClamp;
    f32 readStat;
    f32 queueStat;
    s32 blockDelta;
    s32 blockSize;
    f32 readCur;

    minClamp = *(f32 *)0x13ADCC;
    queueBase = audioQueueEntries;
    blockSize = *(s32 *)((audioQueueCount * 4) + queueBase);
    audioQueueCount -= 1;
    blockDelta = blockSize - audioLastQueued;
    readStat = M2C_FIELD(&audioReadStats, f32 *, 0) + (f32) -blockDelta;
    audioLastQueued = blockSize;
    M2C_FIELD(&audioReadStats, f32 *, 0) = readStat;
    if (readStat < minClamp) {
        M2C_FIELD(&audioReadStats, f32 *, 0) = minClamp;
    }
    readCur = M2C_FIELD(&audioReadStats, f32 *, 0);
    maxClamp = *(f32 *)0x13ADD0;
    if (maxClamp < readCur) {
        M2C_FIELD(&audioReadStats, f32 *, 0) = maxClamp;
    }
    if (M2C_FIELD(&audioReadStats, f32 *, 0) < M2C_FIELD(&audioReadStats, f32 *, 4)) {
        M2C_FIELD(&audioReadStats, f32 *, 4) = (f32) M2C_FIELD(&audioReadStats, f32 *, 0);
    }
    if (M2C_FIELD(&audioReadStats, f32 *, 8) < M2C_FIELD(&audioReadStats, f32 *, 0)) {
        M2C_FIELD(&audioReadStats, f32 *, 8) = (f32) M2C_FIELD(&audioReadStats, f32 *, 0);
    }
    queueStat = M2C_FIELD(&audioQueueStats, f32 *, 0) + (f32) blockDelta;
    M2C_FIELD(&audioQueueStats, f32 *, 0) = queueStat;
    if (queueStat < minClamp) {
        M2C_FIELD(&audioQueueStats, f32 *, 0) = minClamp;
    }
    if (maxClamp < M2C_FIELD(&audioQueueStats, f32 *, 0)) {
        M2C_FIELD(&audioQueueStats, f32 *, 0) = maxClamp;
    }
    if (M2C_FIELD(&audioQueueStats, f32 *, 0) < M2C_FIELD(&audioQueueStats, f32 *, 4)) {
        M2C_FIELD(&audioQueueStats, f32 *, 4) = (f32) M2C_FIELD(&audioQueueStats, f32 *, 0);
    }
    if (M2C_FIELD(&audioQueueStats, f32 *, 8) < M2C_FIELD(&audioQueueStats, f32 *, 0)) {
        M2C_FIELD(&audioQueueStats, f32 *, 8) = (f32) M2C_FIELD(&audioQueueStats, f32 *, 0);
    }
}

