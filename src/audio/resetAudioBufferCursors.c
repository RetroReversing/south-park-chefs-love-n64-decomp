#include "common_local_source_1073741824582.h"

typedef struct {
    f32 cur;
    f32 min;
    f32 max;
} AudioStats;

extern u8 *audioBuffers[];
extern AudioStats audioQueueStats;
extern AudioStats audioReadStats;
extern AudioStats D_800C0524;
extern s32 audioBufferIndex;
extern s32 audioBufferSize;
extern u8 *audioQueueEntries;
extern s32 audioQueueCount;
extern u8 *audioBytesLeft;
extern u8 *audioLastQueued;

/* Points the queue cursors at the start of the current audio buffer, sets the bytes-left count to the buffer size, and clears the queue, read and timing stats, clamping each to a safe range. */ void resetAudioBufferCursors(void) {
    u8 *bufferStart;
    s32 bufferBytes;

    audioQueueCount = 0;
    bufferBytes = audioBufferSize;
    bufferStart = audioBuffers[audioBufferIndex];
    audioLastQueued = bufferStart;
    audioBytesLeft = (audioBuffers[audioBufferIndex]) + bufferBytes;
    audioQueueEntries = bufferStart;
    audioQueueStats.cur = bufferBytes;
    if (audioQueueStats.cur < -100000000.0f) audioQueueStats.cur = -100000000.0f;
    if (100000000.0f < audioQueueStats.cur) audioQueueStats.cur = 100000000.0f;
    if (audioQueueStats.cur < audioQueueStats.min) audioQueueStats.min = audioQueueStats.cur;
    if (audioQueueStats.max < audioQueueStats.cur) audioQueueStats.max = audioQueueStats.cur;
    audioReadStats.cur = 0.0f;
    if (audioReadStats.cur < -100000000.0f) audioReadStats.cur = -100000000.0f;
    if (100000000.0f < audioReadStats.cur) audioReadStats.cur = 100000000.0f;
    if (audioReadStats.cur < audioReadStats.min) audioReadStats.min = audioReadStats.cur;
    if (audioReadStats.max < audioReadStats.cur) audioReadStats.max = audioReadStats.cur;
    D_800C0524.cur = 0.0f;
    if (D_800C0524.cur < -100000000.0f) D_800C0524.cur = -100000000.0f;
    if (100000000.0f < D_800C0524.cur) D_800C0524.cur = 100000000.0f;
    if (D_800C0524.cur < D_800C0524.min) D_800C0524.min = D_800C0524.cur;
    if (D_800C0524.max < D_800C0524.cur) D_800C0524.max = D_800C0524.cur;
}
