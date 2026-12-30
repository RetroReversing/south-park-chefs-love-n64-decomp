#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
void * synthBuildCmdList();
void gfxSubmitTask();
void updateSoundVoices();
void reclaimDmaBuffers();
s32 audioDmaStart();
void semaphorePost();
s32 osRecvMesg();
s16 *osVirtualToPhysical();
s32 semaphoreWait();
extern s32 D_800C4F88;
extern s32 soundSysState;
extern char D_800D5AB0[];
extern void *D_800D5AB8;
extern char D_800D5B38[];
extern u16 D_800D5B52;

/* Per-frame audio update: waits for the previous audio task message, decays the active voice timers, builds the next command list into the alternating buffer, and points the frame at it. */ void *audioFrameUpdate(void *frame, void *msgIn) {
    s32 msg;
    s32 cmdCount;
    s16 *physCmds;
    s32 *bufPtr;
    u16 count;
    void *cmdEnd;
    void *node;
    char *cmdBufs;

    if (msgIn != NULL) {
        osRecvMesg(D_800D5B38, &msg, 1);
        audioDmaStart(*(s32 *)msgIn, *(s16 *)((char *)msgIn + 4) * 4);
    }
    node = D_800D5AB8;
    if (node != NULL) {
        do {
            count = *(u16 *)((char *)node + 8);
            if (count != 0) {
                *(u16 *)((char *)node + 8) = (u16) (count - 1);
            }
            node = *(void **)node;
        } while (node != NULL);
    }
    reclaimDmaBuffers();
    physCmds = osVirtualToPhysical(*(s32 *)frame);
    *(u16 *)((char *)frame + 4) = (u16) D_800D5B52;
    semaphoreWait(&soundSysState, 1);
    cmdBufs = D_800D5AB0;
    cmdEnd = synthBuildCmdList(*(s32 *)(cmdBufs + D_800C4F88 * 4), &cmdCount, physCmds, (s32) (s16) *(u16 *)((char *)frame + 4));
    semaphorePost(&soundSysState);
    if (cmdCount == 0) {
        return NULL;
    }
    bufPtr = (s32 *)((D_800C4F88 * 4) + D_800D5AB0);
    *(s32 *)((char *)frame + 0x48) = *bufPtr;
    *(s32 *)((char *)frame + 0x4C) = (s32) (((s32) ((char *)cmdEnd - (char *)*bufPtr) >> 3) * 8);
    gfxSubmitTask((s32) ((char *)frame + 8));
    D_800C4F88 ^= 1;
    updateSoundVoices();
    return frame;
}

