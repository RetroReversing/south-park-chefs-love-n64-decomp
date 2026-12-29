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

void func_80111F08(void) {
    u8 *buf;
    s32 size;

    audioQueueCount = 0;
    size = audioBufferSize;
    buf = audioBuffers[audioBufferIndex];
    audioLastQueued = buf;
    audioBytesLeft = (audioBuffers[audioBufferIndex]) + size;
    audioQueueEntries = buf;
    audioQueueStats.cur = size;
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
