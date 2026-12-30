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

f64 getTimeSeconds(void); /* matched callee */
void audioRecordFrameTime(void); /* matched callee */
void swapAndClearGrid(void); /* matched callee */
void audioPeekFrameMsg(void); /* matched callee */
void beginGfxTask(s32, s32); /* matched callee */
s32 audioAccountBytes(s32);                             /* extern */
M2C_UNK flipAudioBuffers();                            /* extern */
M2C_UNK gfxSetupLights();                            /* extern */
M2C_UNK setScreenViewport();                            /* extern */
M2C_UNK resetSpriteStats();                            /* extern */
M2C_UNK gfxFinishTask();                            /* extern */
extern s32 D_800C0548;
extern s32 D_800C054C;
extern s32 audioFrameCount;
extern u8 audioFrameTimeStats[];
extern s32 audioLastBytes;
extern f64 audioLastTime;

/* Once per audio frame: records the frame's clamped time and sample stats, accounts the buffered bytes, runs the audio helpers and bumps audioFrameCount. */ void audioServiceFrame(void) {
    f32 elapsed;
    f32 minClamp;
    f32 maxClamp;
    s32 sampleBytes;

    gfxFinishTask();
    audioRecordFrameTime();
    if (audioLastTime != 0.0) {
        f32 cur;
        minClamp = *(f32 *)0x13ADE0;
        elapsed = (f32) (getTimeSeconds() - audioLastTime);
        M2C_FIELD(audioFrameTimeStats, f32 *, 0) = elapsed;
        if (elapsed < (*(f32 *)0x13ADE0)) {
            M2C_FIELD(audioFrameTimeStats, f32 *, 0) = (*(f32 *)0x13ADE0);
        }
        cur = M2C_FIELD(audioFrameTimeStats, f32 *, 0);
        maxClamp = *(f32 *)0x13ADE4;
        if (maxClamp < cur) {
            M2C_FIELD(audioFrameTimeStats, f32 *, 0) = maxClamp;
        }
        if (M2C_FIELD(audioFrameTimeStats, f32 *, 0) < M2C_FIELD(audioFrameTimeStats, f32 *, 4)) {
            M2C_FIELD(audioFrameTimeStats, f32 *, 4) = (f32) M2C_FIELD(audioFrameTimeStats, f32 *, 0);
        }
        if (M2C_FIELD(audioFrameTimeStats, f32 *, 8) < M2C_FIELD(audioFrameTimeStats, f32 *, 0)) {
            M2C_FIELD(audioFrameTimeStats, f32 *, 8) = (f32) M2C_FIELD(audioFrameTimeStats, f32 *, 0);
        }
    }
    audioPeekFrameMsg();
    audioLastTime = getTimeSeconds();
    flipAudioBuffers();
    swapAndClearGrid();
    D_800C054C = D_800C0548;
    sampleBytes = audioAccountBytes(D_800C0548);
    audioLastBytes = sampleBytes;
    beginGfxTask(sampleBytes, D_800C054C);
    setScreenViewport();
    gfxSetupLights();
    resetSpriteStats();
    audioFrameCount += 1;
}

