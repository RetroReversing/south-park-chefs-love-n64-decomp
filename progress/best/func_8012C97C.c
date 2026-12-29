#define FLD(p, t, off) (*(t *)((char *)(p) + (off)))

f32 fastCos(f32);
s32 findVoiceBySound(s32);
void refreshVoicePan(s32);
void semaphorePost(s32 *);
s32 updateSwayVoice(s32, f32 *, s32);
s32 func_80126DD0(s32, f32, s32, f32, s32);
s32 spawnTrackEntry(void *, f32 *, s32, s32, f32);
s32 func_8012CEE8(void *, s32, s32, f32 *);
s32 updateTrack(void *, void *, s32);
s32 func_8012D3AC(void *, void *);
s32 semaphoreWait(s32 *, s32);
extern char sinTable[];
extern char swayVoiceTemplates[];
extern char swayState[];

s32 func_8012C97C(void *arg0, s32 arg1, f32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    f32 sp18;
    s32 sp1C;
    f32 sp20;
    f32 temp_ft2;
f32 __repair_phase_temp_ft2;
    f32 temp_fv1;
    f32 var_fv0;
    s32 *temp_s0;
    s32 temp_ft3;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    void *temp_s1;
    void *temp_v1_2;
    char *base;

    base = swayState;
    if (arg5 != 1) {
        if (arg5 < 2) {
            if (arg5 != 0) {
                return -1;
            }
            sp18 = FLD(base, f32, 0x1C10);
            sp1C = FLD(base, s32, 0x1C14);
            sp20 = FLD(base, f32, 0x1C18);
        } else {
            if (arg5 != 2) {
                return -1;
            }
            temp_ft2 = FLD(base, f32, 0x1C24) + *(f32 *)0x13B72C;
            temp_fv1 = FLD(base, f32, 0x1C10) - (temp_ft2 * fastCos(FLD(base, f32, 0x1C1C)));
            sp1C = FLD(base, s32, 0x1C14);
            sp18 = temp_fv1;
            var_fv0 = FLD(base, f32, 0x1C18) - (temp_ft2 * (*(f32 *)(sinTable + ((((s32)(FLD(base, f32, 0x1C1C) * *(f32 *)0x13B730)) & 0xFFF) * 2)) * *(f32 *)0x13B734));
            sp20 = var_fv0;
        }
    } else {
        __repair_phase_temp_ft2 = FLD(base, f32, 0x1C24) + *(f32 *)0x13B720;
        temp_fv1 = FLD(base, f32, 0x1C10) + (__repair_phase_temp_ft2 * fastCos(FLD(base, f32, 0x1C1C)));
        sp1C = FLD(base, s32, 0x1C14);
        sp18 = temp_fv1;
        var_fv0 = FLD(base, f32, 0x1C18) + (__repair_phase_temp_ft2 * (*(f32 *)(sinTable + ((((s32)(FLD(base, f32, 0x1C1C) * *(f32 *)0x13B724)) & 0xFFF) * 2)) * *(f32 *)0x13B728));
        sp20 = var_fv0;
    }
    if (FLD(arg0, s16, 2) != 0) {
        return spawnTrackEntry(arg0, &sp18, arg3, arg5, arg2);
    }
    temp_v0 = func_8012CEE8(arg0, arg3, arg4, &sp18);
    temp_v0_2 = findVoiceBySound(temp_v0);
    if ((temp_v0_2 == -1) || (temp_v0_2 == 0x10)) {
        return -1;
    }
    temp_v1 = temp_v0_2 * 0x88;
    temp_s1 = swayVoiceTemplates + temp_v1;
    temp_v1_2 = swayVoiceTemplates + temp_v1 + 0xC;
    FLD(temp_s1, f32, 0x80) = arg2;
    FLD(temp_s1, f32, 0x84) = *(f32 *)0x13B738;
    temp_ft3 = (s32)((f32)FLD(temp_v1_2, s32, 8) * arg2);
    FLD(temp_v1_2, s32, 8) = temp_ft3;
    FLD(temp_v1_2, s32, 0xC) = temp_ft3;
    updateTrack(arg0, temp_s1, arg5);
    func_8012D3AC(arg0, temp_s1);
    func_80126DD0(temp_v0_2, sp18, sp1C, sp20, 0);
    temp_s0 = (s32 *)(swayVoiceTemplates + 0x1B3C);
    semaphoreWait(temp_s0, 1);
    updateSwayVoice(temp_v0, &sp18, 0);
    refreshVoicePan(temp_v0_2);
    semaphorePost(temp_s0);
    return temp_v0;
}
