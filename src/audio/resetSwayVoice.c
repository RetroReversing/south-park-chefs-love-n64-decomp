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

void releaseSoundVoice();
extern char swayVoiceTemplates[];

/* Resets sway voice number voice: stops the sound handle held for it (releaseSoundVoice), sets that handle to -1, then resets the voice's record: state fields -1 and the counter at 0x28 to 0. */
s32 resetSwayVoice(s16 voice) {
    void *voiceRecord;
    void *handleSlot;
    char *handleTable;

    voiceRecord = (voice * 0x88) + swayVoiceTemplates;
    handleTable = swayVoiceTemplates - 0x88;
    handleSlot = (voice * 2) + handleTable;
    releaseSoundVoice(swayVoiceTemplates - 0x80, M2C_FIELD(handleSlot, s16 *, 0x60));
    M2C_FIELD(handleSlot, s16 *, 0x60) = -1;
    M2C_FIELD(voiceRecord, s16 *, 0x2C) = 0;
    M2C_FIELD(voiceRecord, s32 *, 8) = -1;
    M2C_FIELD(voiceRecord, s32 *, 4) = -1;
    M2C_FIELD(voiceRecord, s16 *, 0x2E) = -1;
    M2C_FIELD(voiceRecord, s32 *, 0x28) = 0;
    return 0;
}

