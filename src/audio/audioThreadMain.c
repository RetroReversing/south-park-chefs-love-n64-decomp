#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct {
    void *next;
    void *msgQ;
} ScClient;

typedef struct {
    char pad0[0xC];
    void *info[12];
} AudioMgr;

extern s32 musicSysReady;
extern u32 dmaFrameCount;
extern s32 audioFrameCounter;
extern u32 audioCpuLoadPeak;
extern u32 audioCpuLoad;
extern char audioMsgQueue[];
extern u64 audioFrameStartTime;
extern AudioMgr D_800D5AB0;
extern char D_800D5AEC[];

void gfxTaskQueuePush(void *client, void *msgQ);
s32 osRecvMesg(void *mq, void *msg, s32 flags);
u64 osGetTime(void);
s32 getAiStatus(void);
void *audioFrameUpdate(void *frame, void *msgIn);
void shutdownSynthDriver(void *arg);

/* Audio thread loop: waits on the audio message queue; each frame message (0xBE, and every 21st type-1 message) runs audioFrameUpdate over the DMA buffers and records the time it took as CPU load. Shuts the synth driver down when the loop ends. */
void audioThreadMain(void) {
    ScClient client;
    s16 *msg;
    s32 done = 0;
    void *info = NULL;
    u32 count = 0;

    gfxTaskQueuePush(&client, audioMsgQueue);
    while (!done) {
        osRecvMesg(audioMsgQueue, &msg, 1);
        if (musicSysReady) {
            switch (*msg) {
            case 1:
                count++;
                if (count <= 20)
                    break;
                count = 0;
            case 0xBE:
                audioFrameCounter++;
                audioFrameStartTime = osGetTime();
                while (!(getAiStatus() & 0x80000000)) {
                    info = audioFrameUpdate(D_800D5AB0.info[dmaFrameCount % 12], info);
                    if (info == NULL)
                        break;
                }
                audioCpuLoad = (osGetTime() - audioFrameStartTime) * 64 / 3000;
                if (audioCpuLoadPeak < audioCpuLoad)
                    audioCpuLoadPeak = audioCpuLoad;
                break;
            case 4:
                break;
            }
        }
    }
    shutdownSynthDriver(D_800D5AEC);
}

