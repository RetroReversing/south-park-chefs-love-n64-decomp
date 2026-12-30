#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80125D20 in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_80118578 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

s32 updatePendingSounds();
s32 updateMusicFade();
s32 updateSoundVoice();
s32 updateAmbientSounds();
s32 semaphoreWait();
s32 semaphorePost();
extern s32 (*D_800C4D1C)();
extern s32 musicSysReady;
extern char sndVoices[];
extern char soundSysState[];

/* Per-frame sound update: updates each active voice, processes pending sounds and timers, then bumps the frame counter. */ void updateSoundVoices(void) {
    char *voiceBase;
    int voiceIdx ;
    char *voiceRec;
    char *voiceSlot;
    s32 freeVoiceId;
    void *var_v1;

    if (musicSysReady != 0)
    {
        voiceBase = sndVoices;
        semaphoreWait(voiceBase + 0x1BC4, 1);
        voiceIdx = 0;
        voiceRec = voiceBase + 0xB0;
        freeVoiceId = -1;
        voiceSlot = voiceBase - 0x7C;
        do
        {
            if ((M2C_FIELD(voiceRec, s32 *, voiceIdx * 0x88 - 0x24) != freeVoiceId) && (M2C_FIELD(voiceSlot, s16 *, 0x1C0C) != voiceIdx) && (M2C_FIELD(voiceRec, s32 *, voiceIdx * 0x88) == 0))
            {
                updateSoundVoice(voiceBase, (s16)voiceIdx);
            }
            voiceIdx += 1;
        } while (voiceIdx < 0x10);
        semaphorePost(soundSysState);
        updatePendingSounds();
        updateAmbientSounds();
        updateMusicFade();
        if (D_800C4D1C != NULL)
        {
          void *var_v1_1;
            D_800C4D1C();
            var_v1_1 = soundSysState - 0x1C40;
          M2C_FIELD(var_v1_1, s32 *, 0x1C34) += 1;
        }
        else
        {
          void *var_v1_2;
          var_v1_2 = soundSysState - 0x1C40;
          M2C_FIELD(var_v1_2, s32 *, 0x1C34) += 1;
        }
    }
}

