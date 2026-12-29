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
extern s32 D_800C4F8C;
extern u32 D_800C4F90;
extern u32 D_800D4F28;
extern char D_800D5A88[];
extern u64 D_800D5AA0;
extern AudioMgr D_800D5AB0;
extern char D_800D5AEC[];

void gfxTaskQueuePush(void *client, void *msgQ);
s32 osRecvMesg(void *mq, void *msg, s32 flags);
u64 osGetTime(void);
s32 getAiStatus(void);
void *audioFrameUpdate(void *frame, void *msgIn);
void shutdownSynthDriver(void *arg);

void func_8012DE20(void) {
    ScClient client;
    s16 *msg;
    s32 done = 0;
    void *info = NULL;
    u32 count = 0;

    gfxTaskQueuePush(&client, D_800D5A88);
    while (!done) {
        osRecvMesg(D_800D5A88, &msg, 1);
        if (musicSysReady) {
            switch (*msg) {
            case 1:
                count++;
                if (count <= 20)
                    break;
                count = 0;
            case 0xBE:
                D_800C4F8C++;
                D_800D5AA0 = osGetTime();
                while (!(getAiStatus() & 0x80000000)) {
                    info = audioFrameUpdate(D_800D5AB0.info[dmaFrameCount % 12], info);
                    if (info == NULL)
                        break;
                }
                D_800D4F28 = (osGetTime() - D_800D5AA0) * 64 / 3000;
                if (D_800C4F90 < D_800D4F28)
                    D_800C4F90 = D_800D4F28;
                break;
            case 4:
                break;
            }
        }
    }
    shutdownSynthDriver(D_800D5AEC);
}

