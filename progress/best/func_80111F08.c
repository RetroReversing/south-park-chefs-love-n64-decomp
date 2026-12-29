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

static inline void updateStats(AudioStats *s) {
    if (s->cur < s->min) {
        s->min = s->cur;
    }
    if (s->max < s->cur) {
        s->max = s->cur;
    }
}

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
    if (audioQueueStats.cur < *(f32 *)0x13ADB8) {
        audioQueueStats.cur = *(f32 *)0x13ADB8;
    }
    if (audioQueueStats.cur > *(f32 *)0x13ADBC) {
        audioQueueStats.cur = *(f32 *)0x13ADBC;
    }
    updateStats(&audioQueueStats);
    audioReadStats.cur = 0.0f;
    updateStats(&audioReadStats);
    do { D_800C0524.cur = audioReadStats.cur; } while (0);
    do { updateStats(&D_800C0524); } while (0);
}
