#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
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

void playSoundVoice(s16); /* matched callee */
M2C_UNK alSndpSetFXMix(M2C_UNK *, M2C_UNK);         /* extern */
M2C_UNK alSndpSetPan(M2C_UNK *, u8);                /* extern */
M2C_UNK alSndpSetPitch(M2C_UNK *, s32);             /* extern */
M2C_UNK alSndpSetVol(M2C_UNK *, s16);               /* extern */
s32 findVoiceBySound(s32, M2C_UNK);                    /* extern */
M2C_UNK startSwayVoice(M2C_UNK, s32, M2C_UNK);       /* extern */
s32 sndVoiceBindTableEntry(s32);                             /* extern */
extern f32 voiceVolumeScale;
extern M2C_UNK swayState;
extern M2C_UNK sndPlayer;
extern s16 D_800D4C7C;

/* Applies the current pitch, mix, pan and volume to a sound voice, or starts the voice when it has no active slot yet. */ s32 updateSwayVoice(s32 soundHandle, M2C_UNK mode) {
    M2C_UNK *sndpVoiceBase;
    M2C_UNK *swayBase;
    s16 voiceIdx;
    s32 voiceIdxS16;
    s32 voiceOffset;
    s32 voiceFlags;
    s32 shiftedIdx;
    void *voiceFlagsPtr;
    u8 *voiceBase;
    void *swayRec;
    void *voiceRec;

    if (soundHandle == -1) return -1;
    {
        voiceIdx = findVoiceBySound(soundHandle, 0);
        if (voiceIdx == -1) return -1;
        {
            if (voiceIdx == 0x10) {
                startSwayVoice(0x10, soundHandle, mode);
                return -1;
            }
            {
                sndpVoiceBase = &sndPlayer;
                voiceOffset = voiceIdx * 0x88;
                voiceRec = voiceOffset - (-(s32)((u8 *)sndpVoiceBase + 0x8C));
                shiftedIdx = voiceIdx << 0x10;
                if (M2C_FIELD(voiceRec, s32 *, 8) == 0) {
                    voiceBase = (u8 *)sndpVoiceBase - 0x84;
                    voiceFlagsPtr = voiceOffset + voiceBase;
                    voiceFlags = M2C_FIELD(voiceFlagsPtr, s32 *, 0x180);
                    shiftedIdx = voiceIdx << 0x10;
                    if (!(voiceFlags & 4)) {
                        M2C_FIELD(voiceFlagsPtr, s32 *, 0x180) = (s32) (voiceFlags | 8);
                        M2C_FIELD(voiceBase, s16 *, 0x1C0C) = -1;
                        return 0;
                    }
                }
                voiceIdxS16 = (s16) voiceIdx;
                if (sndVoiceBindTableEntry(voiceIdxS16) != 0) {
                    D_800D4C7C = -1;
                } else {
                    alSndpSetPitch(sndpVoiceBase, M2C_FIELD(voiceRec, s32 *, 0x14));
                    alSndpSetFXMix(sndpVoiceBase, 0);
                    alSndpSetPan(sndpVoiceBase, M2C_FIELD(voiceRec, u8 *, 0x19));
                    swayBase = &swayState;
                    swayRec = (voiceIdxS16 * 0x88) + (u8 *)swayBase;
                    alSndpSetVol(sndpVoiceBase, (s16) (s32) ((f32) M2C_FIELD(voiceRec, s32 *, 8) * M2C_FIELD(swayRec, f32 *, 0x184) * voiceVolumeScale));
                    if (M2C_FIELD(swayRec, s32 *, 0x178) == 0) {
                        playSoundVoice((s16) voiceIdxS16);
                    }
                    M2C_FIELD(swayBase, s16 *, 0x1C0C) = -1;
                }
                return 0;
            }
            startSwayVoice(0x10, soundHandle, mode);
            goto block_6;
        }
    }
block_6:
    return -1;
}

