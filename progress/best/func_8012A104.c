/* fitted from the matched look-alike handleMidiChannelMessage in PENNY RACERS (92% similar) by autopilot */
f32 centsToPitchRatio(s32 cents);
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void *eventQueueFindActive(void *, u8, u8);
void *__mapVoice(void *, s32, s32, s32);
void synReleaseVoice(void *, void *, s32);
void __setInstChanState(void *, s32, u8);
s32 sndCalcClampedLevel(void *, void *);
s16 func_8012AC38(void *, void *);
void alEvtqPostEvent(void *, s16 *, s32);
void synAllocVoice(void *, s16 *);
void synSetVoiceParam(void *, s32);
void queueSoundPlay(void *, s32, f32, s16, s32, s32, s32);
void *findRangeEntry(void *, s32, s32, s32);
s32 soundVoiceRemaining(void *, s32);
void debugAssertNoOp(char *, char *, s32);
void synSetVoicePan(void *, s32);
void sendParamMessage(void *, f32);
void synSetVoiceVolume(void *, s16, s32);
f32 centsToPitchRatio(s32);

extern const char D_0013B608[];
extern const char D_0013B60C[];
typedef struct { u8 *instrument; u8 reserved[6]; u8 fxmix; u8 pad; f32 pitch; } Channel;
void func_8012A104(void *seqp, void *msg) {
    struct {
 s16 type;
 s16 pad;
 void *ptr;
 s32 value;
 u8 chan;
 u8 pad2[3];
 }
 evt;
    struct {
 s16 priority;
 s16 fxBus;
 u8 unityPitch;
 }
 config;
    s32 sp38;
    s32 bendVal;
    f32 sp3C;
    s32 temp_s4_2;
    s32 temp_s0_2;
    void *temp_v0_2;

    void *temp_v0_3;
    void *temp_s7;
    void *var_s1;
    u8 temp_v0;
    u8 key;
    u8 velocity;
    u8 temp_s3;
    u8 temp_s0;
    u8 temp_s5;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_v0;
    s32 temp_v0_5;
s32 __repair_phase_temp_v0_5;

    
    f32 temp_fv0;
    f32 temp_fs0;
    
    u8 temp_s0_8;
    s16 note_vol;
    s32 temp_s4_3;
u32 __repair_phase_temp_s4_3;
    void *temp_v0_7;
    u8 temp_s0_4;

    if ((u32) (M2C_FIELD(msg, u16 *, 0) - 1) >= 2U) {
        debugAssertNoOp(D_0013B608, D_0013B60C, 0x1B4);
    }
    temp_v0 = M2C_FIELD(msg, u8 *, 8);
    temp_s3 = M2C_FIELD(msg, u8 *, 9);
    temp_s0 = M2C_FIELD(msg, u8 *, 0xA);
    key = temp_s3;
    velocity = temp_s0;
    temp_s5 = temp_v0 & 0xF;
    temp_v1_2 = temp_v0 & 0xF0;
    switch (temp_v1_2) {
    case 0x90:
        if (temp_s0 != 0) {
            if (M2C_FIELD(seqp, s32 *, 0x2C) == 1) {
                temp_s0_2 = temp_s5 & 0xFF;
                temp_v0_2 = findRangeEntry(seqp, temp_s3 & 0xFF, temp_s0, temp_s0_2);
                if (temp_v0_2 != NULL) {
                    temp_s4_2 = temp_s0_2 * 0x10;
                    config.priority = (s16) M2C_FIELD((temp_s4_2 + M2C_FIELD(seqp, s32 *, 0x60)), u8 *, 8);
                    config.fxBus = 0;
 config.unityPitch = 0;
                    temp_v0_3 = __mapVoice(seqp, temp_s3 & 0xFF, temp_s0, temp_s0_2);
                    temp_s7 = (u8 *) temp_v0_3 + 4;
                    if (temp_v0_3 != NULL) {
                        synAllocVoice(temp_s7, (s16 *)&config);
                        M2C_FIELD(temp_v0_3, void **, 0x20) = temp_v0_2;
                        M2C_FIELD(temp_v0_3, s8 *, 0x34) = 0;
                        if (M2C_FIELD((temp_s4_2 + M2C_FIELD(seqp, s32 *, 0x60)), u8 *, 0xB) < 0x40U) {
                            M2C_FIELD(temp_v0_3, s8 *, 0x35) = 2;
                        }
 else {
                            M2C_FIELD(temp_v0_3, s8 *, 0x35) = 0;
                        }
                        M2C_FIELD(temp_v0_3, f32 *, 0x28) = centsToPitchRatio((s32) (s16) ((s8) M2C_FIELD(M2C_FIELD(temp_v0_2, void **, 4), u8 *, 5) + ((temp_s3 - M2C_FIELD(M2C_FIELD(temp_v0_2, void **, 4), u8 *, 4)) * 0x64)));
                        M2C_FIELD(temp_v0_3, u8 *, 0x30) = (u8) M2C_FIELD(M2C_FIELD(temp_v0_2, void **, 0), u8 *, 0xC);
                        {
 s32 time = M2C_FIELD(seqp, s32 *, 0x1C) + M2C_FIELD(M2C_FIELD(temp_v0_2, void **, 0), s32 *, 0);
 M2C_FIELD(temp_v0_3, u8 *, 0x37) = 0U;
 M2C_FIELD(temp_v0_3, s32 *, 0x24) = time;
 }
                        {
                            u8 *vs;
                            vs = ((Channel *) *(u8 **)((u8 *) seqp + 0x60))[temp_s5].instrument;
                            sp3C = 127.0f;
                            if (vs[4] != 0 && M2C_FIELD(seqp, s32 (**)(s32 *, f32 *, u8, u8, s32, s32), 0x70) != NULL) {
                                {
 temp_v0_5 = M2C_FIELD(seqp, s32 (**)(s32 *, f32 *, u8, u8, s32, s32), 0x70)(&sp38, &sp3C, vs[4], vs[5], vs[6], vs[7]);
 }
                                if (temp_v0_5 != 0) {
                                    evt.type = 0x16;
                                    evt.ptr = temp_v0_3;
                                    evt.value = sp38;
                                    alEvtqPostEvent((u8 *) seqp + 0x48, &evt.type, temp_v0_5);
                                    M2C_FIELD(temp_v0_3, u8 *, 0x37) = (u8) (M2C_FIELD(temp_v0_3, u8 *, 0x37) | 1);
                                }
                            }
                            M2C_FIELD(temp_v0_3, u8 *, 0x0) = (u8) sp3C;
                            sp3C = 1.0f;
                            if (vs[8] != 0 && M2C_FIELD(seqp, s32 (**)(s32 *, f32 *, u8, u8, s32, s32), 0x70) != NULL) {
                                {
 temp_v0_5 = M2C_FIELD(seqp, s32 (**)(s32 *, f32 *, u8, u8, s32, s32), 0x70)(&sp38, &sp3C, vs[8], vs[9], vs[10], vs[11]);
 }
                                if (temp_v0_5 != 0) {
                                    evt.type = 0x17;
                                    evt.ptr = temp_v0_3;
                                    evt.chan = temp_s5;
                                    evt.value = sp38;
                                    alEvtqPostEvent((u8 *) seqp + 0x48, &evt.type, temp_v0_5);
                                    M2C_FIELD(temp_v0_3, u8 *, 0x37) = (u8) (M2C_FIELD(temp_v0_3, u8 *, 0x37) | 2);
                                }
                            }
                            M2C_FIELD(temp_v0_3, f32 *, 0x2C) = sp3C;
                            temp_s4_3 = ((Channel *)*(u8 **)((u8 *) seqp + 0x60))[temp_s5].fxmix;
                            temp_fs0 = M2C_FIELD(temp_v0_3, f32 *, 0x28) * ((Channel *)*(u8 **)((u8 *) seqp + 0x60))[temp_s5].pitch * sp3C;
                            temp_s0_8 = sndCalcClampedLevel(temp_v0_3, seqp);
 note_vol = func_8012AC38(temp_v0_3, seqp);
 temp_v0_5 = M2C_FIELD(M2C_FIELD(temp_v0_2, void **, 0), s32 *, 0);
                            queueSoundPlay(temp_s7, M2C_FIELD(temp_v0_2, s32 *, 20), temp_fs0, note_vol, temp_s0_8 & 0xFF, (s32) temp_s4_3, temp_v0_5);
                        }
                        evt.type = 6;
                        evt.ptr = temp_s7;
                        evt.chan = M2C_FIELD(M2C_FIELD(temp_v0_2, void **, 0), u8 *, 0xD);
                        evt.value = M2C_FIELD(M2C_FIELD(temp_v0_2, void **, 0), s32 *, 4);
                        alEvtqPostEvent((u8 *) seqp + 0x48, &evt.type, M2C_FIELD(M2C_FIELD(temp_v0_2, void **, 0), s32 *, 0));
                        return;
                    }
                }
            }
        
            break;
}
    case 0x80:
        {
            var_s1 = eventQueueFindActive(seqp, temp_s3, temp_s5);
            if (var_s1 != NULL) {
                if (M2C_FIELD(var_s1, u8 *, 0x35) == 2) {
                    M2C_FIELD(var_s1, u8 *, 0x35) = 4U;
                    return;
                }
                M2C_FIELD(var_s1, u8 *, 0x35) = 3U;
                synReleaseVoice(seqp, (u8 *) var_s1 + 4, M2C_FIELD(*M2C_FIELD(var_s1, void ***, 0x20), s32 *, 8));
                return;
            }
            return;
        }
        break;
    case 0xA0:
        temp_v0_3 = eventQueueFindActive(seqp, temp_s3, temp_s5);
        if (temp_v0_3 != NULL) {
            M2C_FIELD(temp_v0_3, u8 *, 0x33) = temp_s0;
            synSetVoiceVolume((u8 *) temp_v0_3 + 4, func_8012AC38(temp_v0_3, seqp), soundVoiceRemaining(temp_v0_3, M2C_FIELD(seqp, s32 *, 0x1C)));
            return;
        }
        break;
    case 0xD0:
        var_s1 = M2C_FIELD(seqp, void **, 0x64);
        while (var_s1 != NULL) {
            if (M2C_FIELD(var_s1, u8 *, 0x31) == (temp_s5 & 0xFF)) {
                M2C_FIELD(var_s1, u8 *, 0x33) = key;
                synSetVoiceVolume((u8 *) var_s1 + 4, func_8012AC38(var_s1, seqp), soundVoiceRemaining(var_s1, M2C_FIELD(seqp, s32 *, 0x1C)));
            }
            var_s1 = M2C_FIELD(var_s1, void **, 0);
        }
        break;
    case 0xB0:
        temp_v1_2 = temp_s3 & 0xFF;
        switch (temp_v1_2) {
            case 10:
                M2C_FIELD(((temp_s5 & 0xFF) * 0x10 + M2C_FIELD(seqp, s32 *, 0x60)), u8 *, 7) = velocity;
                var_s1 = M2C_FIELD(seqp, void **, 0x64);
                while (var_s1 != NULL) {
                    if (M2C_FIELD(var_s1, u8 *, 0x31) == (temp_s5 & 0xFF)) {
                        synSetVoicePan((u8 *) var_s1 + 4, sndCalcClampedLevel(var_s1, seqp) & 0xFF);
                    }
                    var_s1 = M2C_FIELD(var_s1, void **, 0);
                }
                break;
            case 7:
                M2C_FIELD(((temp_s5 & 0xFF) * 0x10 + M2C_FIELD(seqp, s32 *, 0x60)), u8 *, 9) = velocity;
                var_s1 = M2C_FIELD(seqp, void **, 0x64);
                while (var_s1 != NULL) {
                    if ((M2C_FIELD(var_s1, u8 *, 0x31) == (temp_s5 & 0xFF)) && (M2C_FIELD(var_s1, u8 *, 0x34) != 3)) {
                        {
 s32 duration;
 note_vol = func_8012AC38(var_s1, seqp);
 duration = soundVoiceRemaining(var_s1, M2C_FIELD(seqp, s32 *, 0x1C));
 synSetVoiceVolume((u8 *) var_s1 + 4, note_vol, duration);
 }
                    }
                    var_s1 = M2C_FIELD(var_s1, void **, 0);
                }
                break;
            case 16:
                M2C_FIELD(((temp_s5 & 0xFF) * 0x10 + M2C_FIELD(seqp, s32 *, 0x60)), u8 *, 8) = velocity;
                return;
                        case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 25:
            case 26:
            case 27:
            case 93:
                break;
            case 0x40: {
            M2C_FIELD(((temp_s5 & 0xFF) * 0x10 + M2C_FIELD(seqp, s32 *, 0x60)), u8 *, 0xB) = velocity;
            var_s1 = M2C_FIELD(seqp, void **, 0x64);
            while (var_s1 != NULL) {
                if (M2C_FIELD(var_s1, u8 *, 0x31) == (temp_s5 & 0xFF)) {
                    temp_v0 = M2C_FIELD(var_s1, u8 *, 0x35);
                    if (temp_v0 != 3) {
                        if (velocity >= 0x40U) {
                            if (temp_v0 == 0) {
                                M2C_FIELD(var_s1, u8 *, 0x35) = 2U;
                            }
                        }
 else if (temp_v0 == 2) {
                            M2C_FIELD(var_s1, u8 *, 0x35) = 0U;
                        }
 else if (temp_v0 == 4) {
                            M2C_FIELD(var_s1, u8 *, 0x35) = 3U;
                            synReleaseVoice(seqp, (u8 *) var_s1 + 4, M2C_FIELD(*M2C_FIELD(var_s1, void ***, 0x20), s32 *, 8));
                        }
                    }
                }
                var_s1 = M2C_FIELD(var_s1, void **, 0);
            }
                    }
 break;
            case 0x5B: {
            M2C_FIELD(((temp_s5 & 0xFF) * 0x10 + M2C_FIELD(seqp, s32 *, 0x60)), u8 *, 0xA) = velocity;
            var_s1 = M2C_FIELD(seqp, void **, 0x64);
            while (var_s1 != NULL) {
                if (M2C_FIELD(var_s1, u8 *, 0x31) == (temp_s5 & 0xFF)) {
                    synSetVoiceParam((u8 *) var_s1 + 4, velocity & 0xFF);
                }
                var_s1 = M2C_FIELD(var_s1, void **, 0);
            }
                    }
 break;
        }
        break;
    case 0xC0:
        if (M2C_FIELD(seqp, s16 **, 0x20) == NULL) {
            debugAssertNoOp(D_0013B608, D_0013B60C, 0x2CA);
        }
        temp_s3 = temp_s3 & 0xFF;
        if (temp_s3 < *(M2C_FIELD(seqp, s16 **, 0x20))) {
            __setInstChanState(seqp, M2C_FIELD(((temp_s3 * 4) + (u8 *) M2C_FIELD(seqp, s16 **, 0x20)), s32 *, 0xC), temp_s5);
            return;
        }
        break;
    case 0xE0:
        bendVal = ((temp_s3 + (temp_s0 << 7)) - 0x2000);
        __repair_phase_temp_s4_3 = (temp_s5 & 0xFF);
        temp_s0_8 = __repair_phase_temp_s4_3 * 0x10;
        var_v0 = M2C_FIELD((temp_s0_8 + M2C_FIELD(seqp, s32 *, 0x60)), s16 *, 4) * bendVal;
        if (var_v0 < 0) {
            var_v0 += 0x1FFF;
        }
        temp_fv0 = centsToPitchRatio(var_v0 >> 0xD);
        M2C_FIELD((temp_s0_8 + M2C_FIELD(seqp, s32 *, 0x60)), f32 *, 0xC) = temp_fv0;
        temp_v1 = __repair_phase_temp_s4_3;
        var_s1 = M2C_FIELD(seqp, void **, 0x64);
        while (var_s1 != NULL) {
            if (M2C_FIELD(var_s1, u8 *, 0x31) == temp_v1) {
                sendParamMessage((u8 *) var_s1 + 4, M2C_FIELD(var_s1, f32 *, 0x28) * temp_fv0 * M2C_FIELD(var_s1, f32 *, 0x2C));
            }
            var_s1 = M2C_FIELD(var_s1, void **, 0);
        }
        break;
    }
}

