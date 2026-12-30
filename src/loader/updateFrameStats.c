#include "common.h"

extern s32 gfxDrawBufferIndex;
extern s32 blackFramesLeft;
extern f32 D_800C42C8[];
extern f32 D_800C42D4[];
extern f32 D_800C42E0[];
extern f32 D_800C42EC[];
extern void *D_800C4458;
extern char audioFrameMsgQueue[];
extern char dpCounterValues[];
extern f32 D_800D1458;
extern f32 D_800D145C;
extern f32 D_800D1460;
extern f32 D_800D1464;
extern char D_124020[];

void updateGridAndFlushCache(void);
void osSendMesg();
void osDpGetCounters();
void osViBlack();
void osViSwapBuffer();

/* Once per displayed frame: converts the RDP/DP counters to milliseconds, keeps clamped min/max history for them, then swaps the display buffer and counts down any black-screen frames. */ void updateFrameStats(void *frame) {
    f32 ms0;
    f32 ms1;
    s32 remaining;

    if (!(*(s32 *)((char *)frame + 4) & 3)) {
        if (*(s32 *)((char *)frame + 0x10) == 1) {
            do {
                if ((*(s32 *)((char *)frame + 8) & 0x60) == 0x60) {
                    osDpGetCounters(dpCounterValues);
                    ms0 = (f32) (*(u32 *)(dpCounterValues + 0) / 60850000.0) * 1000.0f;
                    D_800D1458 = ms0;
                    ms1 = (f32) (*(u32 *)(dpCounterValues + 4) / 60850000.0) * 1000.0f;
                    D_800C42C8[0] = ms0;
                    D_800D145C = ms1;
                    if (ms0 < (-100000000.0f)) {
                        D_800C42C8[0] = (-100000000.0f);
                    }
                    if (100000000.0f < D_800C42C8[0]) {
                        D_800C42C8[0] = 100000000.0f;
                    }
                    if (D_800C42C8[0] < D_800C42C8[1]) {
                        D_800C42C8[1] = D_800C42C8[0];
                    }
                    if (D_800C42C8[2] < D_800C42C8[0]) {
                        D_800C42C8[2] = D_800C42C8[0];
                    }
                    D_800C42D4[0] = ms1;
                    if (ms1 < (-100000000.0f)) {
                        D_800C42D4[0] = (-100000000.0f);
                    }
                    if (100000000.0f < D_800C42D4[0]) {
                        D_800C42D4[0] = 100000000.0f;
                    }
                    if (D_800C42D4[0] < D_800C42D4[1]) {
                        D_800C42D4[1] = D_800C42D4[0];
                    }
                    if (D_800C42D4[2] < D_800C42D4[0]) {
                        D_800C42D4[2] = D_800C42D4[0];
                    }
                    D_800C42E0[0] = D_800D1460;
                    if (D_800D1460 < (-100000000.0f)) {
                        D_800C42E0[0] = (-100000000.0f);
                    }
                    if (100000000.0f < D_800C42E0[0]) {
                        D_800C42E0[0] = 100000000.0f;
                    }
                    if (D_800C42E0[0] < D_800C42E0[1]) {
                        D_800C42E0[1] = D_800C42E0[0];
                    }
                    if (D_800C42E0[2] < D_800C42E0[0]) {
                        D_800C42E0[2] = D_800C42E0[0];
                    }
                    D_800C42EC[0] = D_800D1464;
                    if (D_800D1464 < (-100000000.0f)) {
                        D_800C42EC[0] = (-100000000.0f);
                    }
                    if (100000000.0f < D_800C42EC[0]) {
                        D_800C42EC[0] = 100000000.0f;
                    }
                    if (D_800C42EC[0] < D_800C42EC[1]) {
                        D_800C42EC[1] = D_800C42EC[0];
                    }
                    if (D_800C42EC[2] < D_800C42EC[0]) {
                        D_800C42EC[2] = D_800C42EC[0];
                    }
                    updateGridAndFlushCache();
                    osViSwapBuffer(*(s32 *)((char *)frame + 0xC));
                    if (blackFramesLeft != 0) {
                        remaining = blackFramesLeft - 1;
                        blackFramesLeft = remaining;
                        if (remaining == 0) {
                            osViBlack(0);
                            D_800C4458 = D_124020;
                        }
                    }
                }
                osSendMesg(audioFrameMsgQueue, gfxDrawBufferIndex, 1);
            } while (0);
            gfxDrawBufferIndex = 1 - gfxDrawBufferIndex;
        }
        if (*(s32 *)((char *)frame + 0x10) == 2) {
            osSendMesg(*(void **)((char *)frame + 0x50), *(void **)((char *)frame + 0x54), 1);
        }
    }
}
