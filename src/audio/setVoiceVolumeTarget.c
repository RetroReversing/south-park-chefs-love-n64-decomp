#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8012C3E0 in NFL QBC 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801191B8 in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

M2C_UNK refreshSoundVoiceParams(s32);                         /* extern */
M2C_UNK semaphoreWait(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK semaphorePost(M2C_UNK *);                   /* extern */
extern u8 soundSysState[];

/* Sets the volume field (+0x20) of every voice whose handle matches, then refreshes that voice's playback parameters. */
void setVoiceVolumeTarget(s32 handle, f32 volume) {
    s32 voiceIndex;
    u8 *voiceRec;
    u8 *handlePtr;

    semaphoreWait(soundSysState, 1);
    handlePtr = soundSysState - 0x1B3C;
    voiceIndex = 0;
    voiceRec = soundSysState - 0x1C40;
    do {
        if (handle == M2C_FIELD(handlePtr, s32 *, 0)) {
            M2C_FIELD(handlePtr, f32 *, 0x20) = volume;
            refreshSoundVoiceParams(M2C_FIELD(voiceRec, s32 *, 0x10C));
        }
        handlePtr += 0x88;
        voiceIndex += 1;
        voiceRec += 0x88;
    } while (voiceIndex < 0x11);
    semaphorePost(soundSysState);
}
