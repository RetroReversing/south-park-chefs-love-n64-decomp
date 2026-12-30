#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80127AF4 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80124C24 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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
M2C_UNK alSndpSetPan(M2C_UNK *, u8);                /* extern */
M2C_UNK setSwayVoicePosition(s16, s32, s32, s32, s32);     /* extern */
s32 sndVoiceBindTableEntry(s16);                             /* extern */
M2C_UNK resetSwayVoice(s16);                    /* extern */
M2C_UNK updateVoiceEnvelope(s16);                         /* extern */
M2C_UNK updateTrackPitch(s16);                         /* extern */
extern u8 sndPlayer[];
extern u8 swayVoiceTemplates[];

/* Updates one sound voice each audio frame: counts down its hold time, applies pending pan and pitch changes, and only drives the synth when the voice is active. */ void updateSoundVoice(s32 arg0, s16 voiceIdx) {
    int named_sum;
    char *__repair_addr2;

    s32 temp_a0;
    s32 isStopped;
    void *voiceRec;
    void *temp_v0_2;
    s32 sum;

    voiceRec = (voiceIdx * 0x88) + swayVoiceTemplates;
    isStopped = sndVoiceBindTableEntry(voiceIdx);
     if ((isStopped == 0) && (M2C_FIELD(voiceRec, s32 *, 0x74) > 0)) {
        temp_a0 = (voiceIdx * 0x88); temp_v0_2 = temp_a0 + (swayVoiceTemplates - 0x104);
        M2C_FIELD(temp_v0_2, s32 *, 0x178) = (s32) (M2C_FIELD(temp_v0_2, s32 *, 0x178) - 1);
        M2C_FIELD(voiceRec, s32 *, 0x7C) = (s32) (M2C_FIELD(voiceRec, s32 *, 0x7C) | 0x10);
        return;
    } 
    temp_a0 = M2C_FIELD(voiceRec, s32 *, 0x7C);
    if ((temp_a0 & 0x18) == 0x10) {
        playSoundVoice((s16) ((s32) (voiceIdx << 0x10) >> 0x10));
        return;
    }
    if (isStopped == 0) {
        resetSwayVoice(voiceIdx);
        return;
    }
    if (temp_a0 & 0x400) {
        setSwayVoicePosition(voiceIdx, M2C_FIELD(voiceRec, s32 *, 0x3C), M2C_FIELD(voiceRec, s32 *, 0x40), M2C_FIELD(voiceRec, s32 *, 0x44), 1);
    }
    updateVoiceEnvelope(voiceIdx);
    sum = (s32)sndPlayer;
__repair_addr2 = (char *)((voiceIdx * 0x88) + (named_sum = sum + 0x8C));

    if (*(s32 *)((char *)sndPlayer + (voiceIdx * 0x88) + 0xFC) & 0x400) {
        { { sndVoiceBindTableEntry(voiceIdx); } }
        alSndpSetPan((void *)sum, M2C_FIELD(__repair_addr2, u8 *, 0x19));
    }
    { { updateTrackPitch(voiceIdx); } }
}

