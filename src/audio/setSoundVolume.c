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

void sndVoiceSetEntryIndex(void *, s16); /* matched callee */
void semaphorePost(s32 *); /* matched callee */
M2C_UNK alSndpSetVol(s32 *, s16);                   /* extern */
M2C_UNK semaphoreWait(s32 *, M2C_UNK);              /* extern */
extern s16 D_800C0676;
extern u8 soundSysState[];

/* Sets the sound driver volume from a 0-1 scale while holding the sound system semaphore. */ void setSoundVolume(f32 scale) {
    s32 *synth;

    semaphoreWait(soundSysState, 1);
    synth = soundSysState - 0x1BBC;
    sndVoiceSetEntryIndex(synth, D_800C0676);
    alSndpSetVol(synth, (s16) (s32) (scale * *(f32 *)0x13AF18));
    semaphorePost(soundSysState);
}

