s16 findFreeMusicVoice();
void semaphorePost();
s32 rand(void);
s16 allocSoundVoice();
s32 semaphoreWait();
extern char swayState[];
extern char swayVoiceTemplates[];
extern s32 soundSysState;

#define FLD(p, t, off) (*(t *)((char *)(p) + (off)))

s32 func_8012CEE8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 temp_fv0;
    f32 temp_fv0_2;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_s5;
    u16 temp_s7;
    void *temp_s0;
    void *temp_s1;
    void *temp_s3;
    void *temp_v1_2;
    s16 *temp_v1;
    void *var_a0;
    void *base;

    base = swayState;
    temp_s5 = FLD(arg0, s16, 0);
    temp_s7 = FLD(arg0, u16, 4);
    if (FLD(FLD(FLD(base, void *, 0x7C), void *, 0xC), s16, 0xE) < temp_s5) {
        return -1;
    }
    semaphoreWait(swayState + 0x1C40, 1);
    if ((FLD(arg0, s16, 8) != 0x64) && ((rand() % 100) >= FLD(arg0, s16, 8))) {
        var_a0 = swayState + 0x1C40;
        semaphorePost(var_a0);
        return -1;
    }
    temp_v0 = findFreeMusicVoice((s16)arg1, temp_s5, (s16)temp_s7, FLD(arg0, s16, 6));
    if (temp_v0 == -1) {
        semaphorePost(&soundSysState);
        return -1;
    }
    temp_s0 = swayVoiceTemplates + temp_v0 * 0x88;
    temp_s3 = swayVoiceTemplates - 0x104;
    if (temp_v0 == 0x10) {
        FLD(temp_s0, s32, 0) = arg2;
        temp_fv0 = *(f32 *)0x13B758;
        FLD(temp_s0, s32, 8) = FLD(swayVoiceTemplates, s32, 0x1B34);
        FLD(swayVoiceTemplates, s32, 0x1B34) += 1;
        FLD(temp_s0, s32, 4) = 0x63;
        FLD(temp_s0, f32, 0x80) = temp_fv0;
        FLD(temp_s0, f32, 0x84) = temp_fv0;
        goto block_13;
    }
    FLD(temp_s3, s16, 0x1C0C) = temp_v0;
    temp_v0_2 = allocSoundVoice(swayVoiceTemplates - 0x80, FLD(FLD(FLD(temp_s3, void *, 0x7C), s32, 0xC) + temp_s5 * 4, s32, 0x10));
    temp_v1 = (s16 *)(swayVoiceTemplates - 0x28) + temp_v0;
    *temp_v1 = temp_v0_2;
    temp_s1 = swayVoiceTemplates - 0x88;
    if (temp_v0_2 == -1) {
        var_a0 = swayVoiceTemplates + 0x1B3C;
        FLD(temp_s0, s32, 8) = temp_v0_2;
        FLD(temp_s0, s32, 4) = temp_v0_2;
        FLD(temp_s0, s16, 0x2C) = 0;
        FLD(temp_s3, s16, 0x1C0C) = temp_v0_2;
        semaphorePost(var_a0);
        return -1;
    }
    FLD(temp_s1, u16, 0x80) += 1;
    FLD(temp_s0, s32, 0) = arg2;
    FLD(temp_s0, s32, 8) = FLD(swayVoiceTemplates, s32, 0x1B34);
    FLD(swayVoiceTemplates, s32, 0x1B34) += 1;
    FLD(temp_s0, s32, 4) = *temp_v1;
    FLD(temp_s0, s32, 0x74) = FLD(arg0, s16, 2);
block_13:
    temp_v1_2 = (char *)temp_s0 + 0xC;
    temp_fv0_2 = *(f32 *)0x13B75C;
    FLD(temp_s0, f32, 0x80) = temp_fv0_2;
    FLD(temp_s0, f32, 0x84) = temp_fv0_2;
    FLD(temp_v1_2, u16, 0x20) = temp_s7;
    FLD(temp_v1_2, s32, 0xC) = 0x7D00;
    FLD(temp_v1_2, s32, 8) = 0x7D00;
    FLD(temp_v1_2, s32, 0x14) = 0;
    FLD(temp_v1_2, s16, 0x18) = 0x40;
    FLD(temp_v1_2, s32, 0x1C) = 0;
    FLD(temp_v1_2, s16, 0x22) = temp_s5;
    FLD(temp_v1_2, s16, 0x10) = (s8)FLD(arg0, u8, 0x1F);
    FLD(temp_v1_2, u16, 0x24) = (u16)arg1;
    FLD(temp_s0, s32, 0xC) = FLD(swayState, s32, 0x1C34);
    FLD(temp_v1_2, u8, 0x3C) = FLD(arg0, u8, 0x1E);
    FLD(temp_s0, s32, 0x7C) = FLD(arg0, s16, 6);
    semaphorePost(swayState + 0x1C40);
    return FLD(temp_s0, s32, 8);
}
