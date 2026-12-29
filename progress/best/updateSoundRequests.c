/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 allocSoundVoice(void *, void *); /* matched callee */
void releaseSoundVoice(void *, s16); /* matched callee */
void sndVoiceSetEntryIndex(void *, s16); /* matched callee */
s32 sndVoiceGetEntryParam(void *); /* matched callee */
void setVoicePriority(void *, s16, s32); /* matched callee */
s32 getAvailableBuffers(void); /* matched callee */
void clearAvailableBuffers(void); /* matched callee */
void semaphorePost(s32 *); /* matched callee */
M2C_UNK alSndpPlay(s32 *);                          /* extern */
M2C_UNK alSndpSetPan(s32 *, u8);                    /* extern */
M2C_UNK alSndpSetPitch(s32 *, f32);                 /* extern */
M2C_UNK alSndpSetVol(s32 *, s16);                   /* extern */
M2C_UNK alSndpStop(s32 *);                          /* extern */
s32 func_8011E1C0(s32, M2C_UNK, s32 *);             /* extern */
M2C_UNK semaphoreWait(s32 *, M2C_UNK);              /* extern */
extern s32 sndReady;
extern M2C_UNK sndCurrentVoice;
extern s16 D_800C0676;
extern void *D_800C0690;
extern u32 sndRequestKind;
extern s32 sndRequestId;
extern s16 D_800C06AE;
extern u8 D_800C06B3;
extern M2C_UNK D_800CCEA0;
extern s32 soundSysState;

void updateSoundRequests(void) {
    s32 sp10;
    s16 *var_v0;
    s16 temp_v0_2;
    s32 *temp_s0;
    s32 *temp_v0;
    u32 *var_v0_2;

    semaphoreWait(&soundSysState, 1);
    temp_s0 = &soundSysState - 0x1BBC;
    switch (sndRequestKind) {
    case 3:
        if (getAvailableBuffers() == 0) {
            var_v0 = (s16 *)0x800C0000;
block_5:
            sndVoiceSetEntryIndex(temp_s0, *var_v0);
            alSndpStop(temp_s0);
            sndRequestKind = 2;
        }
    default:
        break;
    case 4:
        var_v0 = &D_800C0676;
        if (getAvailableBuffers() != 0) {
            goto block_5;
        }
        M2C_FIELD(&sndCurrentVoice, s32 *, 0) = -1;
        var_v0_2 = &sndRequestKind;
block_14:
        *var_v0_2 = 0;
        break;
    case 2:
        if (M2C_FIELD(&sndCurrentVoice, s32 *, 0) != -1) {
            sndVoiceSetEntryIndex(temp_s0, M2C_FIELD(&sndCurrentVoice, s16 *, 2));
            if (sndVoiceGetEntryParam(temp_s0) == 0) {
                clearAvailableBuffers();
                releaseSoundVoice(temp_s0, M2C_FIELD(&sndCurrentVoice, s16 *, 2));
                M2C_FIELD(&sndCurrentVoice, s32 *, 0) = -1;
                if (sndRequestId < 0) {
                    var_v0_2 = (u32 *)0x800C0000;
                    goto block_14;
                }
                goto block_12;
            }
        } else {
            var_v0_2 = &sndRequestKind;
            if (sndRequestId >= 0) {
block_12:
                sndRequestKind = 1;
            } else {
                goto block_14;
            }
        }
        break;
    case 1:
        M2C_FIELD(&D_800CCEA0, s8 *, 8) = 2;
        M2C_FIELD(&D_800CCEA0, s32 *, 4) = 0;
        M2C_FIELD(&D_800CCEA0, s32 *, 0xC) = 0;
        temp_v0 = (sndRequestId * 4) + sndReady;
        M2C_FIELD(&D_800CCEA0, s32 *, 0) = (s32) *temp_v0;
        M2C_FIELD(D_800C0690, s32 *, 4) = func_8011E1C0(*temp_v0, 0x5622, &sp10);
        temp_v0_2 = allocSoundVoice(temp_s0, &D_800C0690);
        M2C_FIELD(&sndCurrentVoice, s32 *, 0) = (s32) temp_v0_2;
        if (temp_v0_2 >= 0) {
            sndRequestKind = 3;
            sndVoiceSetEntryIndex(temp_s0, M2C_FIELD(&sndCurrentVoice, s16 *, 2));
            alSndpSetPitch(temp_s0, (f32) sp10 / *(f32 *)0x13AEFC);
            alSndpSetVol(temp_s0, D_800C06AE);
            alSndpSetPan(temp_s0, D_800C06B3);
            setVoicePriority(temp_s0, M2C_FIELD(&sndCurrentVoice, s16 *, 2), 0x7F);
            alSndpPlay(temp_s0);
            sndRequestId = -1;
        }
        break;
    }
    semaphorePost(&soundSysState);
}
