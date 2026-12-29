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

void alEvtqPostEvent(s32 *, s32, s32); /* matched callee */
void * findRangeEntry(char *, unsigned char, unsigned char, u32); /* matched callee */
s32 soundVoiceRemaining(void *, s32); /* matched callee */
s32 sndCalcClampedLevel(void *, void *); /* matched callee */
void synReleaseVoice(void *, void *, s32); /* matched callee */
s32 synAllocVoice(void *, void *, void *); /* matched callee */
void sendParamMessage(void *, void *, f32); /* matched callee */
void synSetVoiceVolume(void *, void *, s16, s32); /* matched callee */
void synSetVoiceParam(char *, char *, s32); /* matched callee */
void synSetVoicePan(void *, void *, s32); /* matched callee */
f32 centsToPitchRatio(s32); /* matched callee */
void *__mapVoice(s8 *, u8, u8, u32);                /* extern */
M2C_UNK __setInstChanState(s8 *, s32, u8);          /* extern */
M2C_UNK debugAssertNoOp(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
void *eventQueueFindActive(s8 *, s32, u8);                 /* extern */
s16 func_8012AC38(void *, s8 *);                    /* extern */
M2C_UNK queueVoiceUpdate(s8 *, void *, s32, f32, s32, s32, s32, s32); /* extern */
extern M2C_UNK D_13B608;
extern M2C_UNK D_13B60C;

void func_8012A104(s8 *arg0, void *arg1) {
    s16 sp20;
    void *sp24;
    s32 sp28;
    u8 sp2C;
    s16 sp30;
    s16 sp32;
    s8 sp34;
    s32 sp38;
    f32 sp3C;
    f32 temp_fs0;
    f32 temp_fv0;
    f32 temp_fv1;
    s16 *temp_a1;
    s16 temp_s0_2;
    s16 temp_s0_7;
    s16 temp_s0_8;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a2_3;
    s32 temp_a2_4;
    s32 temp_s0_6;
    s32 temp_s1_2;
    s32 temp_s3_2;
    s32 temp_s3_3;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_v0;
    s32 var_v1;
    u32 temp_s0_3;
    u8 temp_s0;
    u8 temp_s0_5;
    u8 temp_s1;
    u8 temp_s3;
    u8 temp_s4;
    u8 temp_s5;
    u8 temp_v0;
    u8 temp_v0_10;
    void *temp_s0_4;
    void *temp_s7;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_8;
    void *temp_v0_9;
    void *var_s1;
    void *var_s1_2;
    void *var_s1_3;
    void *var_s1_4;
    void *var_s1_5;
    void *var_s1_6;

    if ((u32) (M2C_FIELD(arg1, u16 *, 0) - 1) >= 2U) {
        debugAssertNoOp(&D_13B608, &D_13B60C, 0x1B4);
    }
    temp_v0 = M2C_FIELD(arg1, u8 *, 8);
    temp_s4 = M2C_FIELD(arg1, u8 *, 9);
    temp_s0 = M2C_FIELD(arg1, u8 *, 0xA);
    temp_s5 = temp_v0 & 0xF;
    temp_v1 = temp_v0 & 0xF0;
    if (temp_v1 != 0xB0) {
        if (temp_v1 < 0xB1) {
            if (temp_v1 != 0x90) {
                if (temp_v1 < 0x91) {
                    if (temp_v1 != 0x80) {
                        return;
                    }
                    goto block_37;
                }
                if (temp_v1 != 0xA0) {
                    return;
                }
                temp_v0_2 = eventQueueFindActive(arg0, temp_s4 & 0xFF, temp_s5);
                if (temp_v0_2 != NULL) {
                    M2C_FIELD(temp_v0_2, u8 *, 0x33) = temp_s0;
                    temp_s0_2 = func_8012AC38(temp_v0_2, arg0);
                    synSetVoiceVolume(M2C_FIELD(arg0, s8 **, 0x14), temp_v0_2 + 4, temp_s0_2, soundVoiceRemaining(temp_v0_2, M2C_FIELD(arg0, s32 *, 0x1C)));
                }
            } else {
                temp_s1 = temp_s0 & 0xFF;
                if (temp_s1 != 0) {
                    if (M2C_FIELD(arg0, s32 *, 0x2C) == 1) {
                        temp_s3 = temp_s4 & 0xFF;
                        temp_s0_3 = temp_s5 & 0xFF;
                        temp_v0_3 = findRangeEntry(arg0, temp_s3, temp_s1, temp_s0_3);
                        if (temp_v0_3 != NULL) {
                            temp_s3_2 = temp_s0_3 * 0x10;
                            sp32 = 0;
                            sp34 = 0;
                            sp30 = (s16) M2C_FIELD((temp_s3_2 + M2C_FIELD(arg0, s32 *, 0x60)), u8 *, 8);
                            temp_v0_4 = __mapVoice(arg0, temp_s3, temp_s1, temp_s0_3);
                            temp_s7 = temp_v0_4 + 4;
                            if (temp_v0_4 != NULL) {
                                synAllocVoice(M2C_FIELD(arg0, s8 **, 0x14), temp_s7, &sp30);
                                M2C_FIELD(temp_v0_4, M2C_UNK **, 0x20) = temp_v0_3;
                                M2C_FIELD(temp_v0_4, s8 *, 0x34) = 0;
                                if ((u8) M2C_FIELD((temp_s3_2 + M2C_FIELD(arg0, s32 *, 0x60)), u8 *, 0xB) < 0x40U) {
                                    M2C_FIELD(temp_v0_4, s8 *, 0x35) = 0;
                                } else {
                                    M2C_FIELD(temp_v0_4, s8 *, 0x35) = 2;
                                }
                                temp_v0_5 = M2C_FIELD(temp_v0_3, M2C_UNK **, 4);
                                M2C_FIELD(temp_v0_4, f32 *, 0x28) = centsToPitchRatio((s32) (s16) ((s8) M2C_FIELD(temp_v0_5, u8 *, 5) + (((temp_s4 & 0xFF) - M2C_FIELD(temp_v0_5, u8 *, 4)) * 0x64)));
                                M2C_FIELD(temp_v0_4, u8 *, 0x30) = (u8) M2C_FIELD(M2C_FIELD(temp_v0_3, M2C_UNK **, 0), u8 *, 0xC);
                                M2C_FIELD(temp_v0_4, u8 *, 0x37) = 0U;
                                M2C_FIELD(temp_v0_4, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + M2C_FIELD(M2C_FIELD(temp_v0_3, M2C_UNK **, 0), s32 *, 0));
                                temp_s0_4 = *(s32 *)((temp_s5 * 0x10) + M2C_FIELD(arg0, s32 *, 0x60));
                                sp3C = *(f32 *)0x13B680;
                                if ((M2C_FIELD(temp_s0_4, u8 *, 4) != 0) && (M2C_FIELD(arg0, s32 (**)(s32 *, f32 *, u8, u8, s32, s32), 0x70) != NULL)) {
                                    temp_v0_6 = M2C_FIELD(arg0, s32 (**)(s32 *, f32 *, u8, u8, s32, s32), 0x70)(&sp38, &sp3C, M2C_FIELD(temp_s0_4, u8 *, 4), M2C_FIELD(temp_s0_4, u8 *, 5), (s32) M2C_FIELD(temp_s0_4, u8 *, 6), (s32) M2C_FIELD(temp_s0_4, u8 *, 7));
                                    if (temp_v0_6 != 0) {
                                        sp20 = 0x16;
                                        sp24 = temp_v0_4;
                                        sp28 = sp38;
                                        alEvtqPostEvent((s32 *) (arg0 + 0x48), (s32) &sp20, temp_v0_6);
                                        M2C_FIELD(temp_v0_4, u8 *, 0x37) = (u8) (M2C_FIELD(temp_v0_4, u8 *, 0x37) | 1);
                                    }
                                }
                                temp_fv1 = *(f32 *)0x13B684;
                                if (!(temp_fv1 <= sp3C)) {
                                    var_v1 = (s32) sp3C;
                                } else {
                                    var_v1 = (s32) (sp3C - temp_fv1) | 0x80000000;
                                }
                                M2C_FIELD(temp_v0_4, s8 *, 0x36) = (s8) var_v1;
                                sp3C = *(f32 *)0x13B688;
                                if ((M2C_FIELD(temp_s0_4, u8 *, 8) != 0) && (M2C_FIELD(arg0, s32 (**)(s32 *, f32 *, u8, u8, s32, s32), 0x70) != NULL)) {
                                    temp_v0_7 = M2C_FIELD(arg0, s32 (**)(s32 *, f32 *, u8, u8, s32, s32), 0x70)(&sp38, &sp3C, M2C_FIELD(temp_s0_4, u8 *, 8), M2C_FIELD(temp_s0_4, u8 *, 9), (s32) M2C_FIELD(temp_s0_4, u8 *, 0xA), (s32) M2C_FIELD(temp_s0_4, u8 *, 0xB));
                                    if (temp_v0_7 != 0) {
                                        sp20 = 0x17;
                                        sp24 = temp_v0_4;
                                        sp2C = temp_s5;
                                        sp28 = sp38;
                                        alEvtqPostEvent((s32 *) (arg0 + 0x48), (s32) &sp20, temp_v0_7);
                                        M2C_FIELD(temp_v0_4, u8 *, 0x37) = (u8) (M2C_FIELD(temp_v0_4, u8 *, 0x37) | 2);
                                    }
                                }
                                M2C_FIELD(temp_v0_4, f32 *, 0x2C) = sp3C;
                                temp_v0_8 = (temp_s5 * 0x10) + M2C_FIELD(arg0, s32 *, 0x60);
                                temp_s0_5 = M2C_FIELD(temp_v0_8, u8 *, 0xA);
                                temp_fs0 = M2C_FIELD(temp_v0_4, f32 *, 0x28) * M2C_FIELD(temp_v0_8, f32 *, 0xC) * sp3C;
                                temp_s1_2 = sndCalcClampedLevel(temp_v0_4, arg0);
                                queueVoiceUpdate(M2C_FIELD(arg0, s8 **, 0x14), temp_s7, M2C_FIELD(temp_v0_3, s32 *, 8), temp_fs0, (s32) func_8012AC38(temp_v0_4, arg0), temp_s1_2 & 0xFF, temp_s0_5 & 0xFF, M2C_FIELD(M2C_FIELD(temp_v0_3, M2C_UNK **, 0), s32 *, 0));
                                sp20 = 6;
                                sp24 = temp_s7;
                                sp2C = M2C_FIELD(M2C_FIELD(temp_v0_3, M2C_UNK **, 0), u8 *, 0xD);
                                sp28 = M2C_FIELD(M2C_FIELD(temp_v0_3, M2C_UNK **, 0), s32 *, 4);
                                alEvtqPostEvent((s32 *) (arg0 + 0x48), (s32) &sp20, M2C_FIELD(M2C_FIELD(temp_v0_3, M2C_UNK **, 0), s32 *, 0));
                            }
                        }
                    }
                } else {
block_37:
                    temp_v0_9 = eventQueueFindActive(arg0, temp_s4 & 0xFF, temp_s5);
                    if (temp_v0_9 != NULL) {
                        if (M2C_FIELD(temp_v0_9, u8 *, 0x35) == 2) {
                            M2C_FIELD(temp_v0_9, u8 *, 0x35) = 4U;
                            return;
                        }
                        M2C_FIELD(temp_v0_9, u8 *, 0x35) = 3U;
                        synReleaseVoice(arg0, temp_v0_9 + 4, M2C_FIELD(*M2C_FIELD(temp_v0_9, void ***, 0x20), s32 *, 8));
                    }
                }
            }
        } else if (temp_v1 != 0xD0) {
            if (temp_v1 < 0xD1) {
                if (temp_v1 != 0xC0) {
                    return;
                }
                if (M2C_FIELD(arg0, s16 **, 0x20) == NULL) {
                    debugAssertNoOp(&D_13B608, &D_13B60C, 0x2CA);
                }
                temp_a1 = M2C_FIELD(arg0, s16 **, 0x20);
                temp_v1_2 = temp_s4 & 0xFF;
                if (temp_v1_2 < *temp_a1) {
                    __setInstChanState(arg0, M2C_FIELD((temp_a1 + (temp_v1_2 * 4)), s32 *, 0xC), temp_s5);
                }
            } else {
                if (temp_v1 != 0xE0) {
                    return;
                }
                temp_s3_3 = temp_s5 & 0xFF;
                temp_s0_6 = temp_s3_3 * 0x10;
                var_v0 = M2C_FIELD((temp_s0_6 + M2C_FIELD(arg0, s32 *, 0x60)), s16 *, 4) * ((((temp_s0 & 0xFF) << 7) + (temp_s4 & 0xFF)) - 0x2000);
                if (var_v0 < 0) {
                    var_v0 += 0x1FFF;
                }
                temp_fv0 = centsToPitchRatio(var_v0 >> 0xD);
                M2C_FIELD((temp_s0_6 + M2C_FIELD(arg0, s32 *, 0x60)), f32 *, 0xC) = temp_fv0;
                var_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x64);
                if (var_s1 != NULL) {
                    do {
                        if (M2C_FIELD(var_s1, u8 *, 0x31) == temp_s3_3) {
                            sendParamMessage(M2C_FIELD(arg0, s8 **, 0x14), var_s1 + 4, M2C_FIELD(var_s1, f32 *, 0x28) * temp_fv0 * M2C_FIELD(var_s1, f32 *, 0x2C));
                        }
                        var_s1 = M2C_FIELD(var_s1, M2C_UNK **, 0);
                    } while (var_s1 != NULL);
                }
            }
        } else {
            var_s1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x64);
            if (var_s1_2 != NULL) {
loop_44:
                if (M2C_FIELD(var_s1_2, u8 *, 0x31) == (temp_s5 & 0xFF)) {
                    M2C_FIELD(var_s1_2, u8 *, 0x33) = temp_s4;
                    temp_s0_7 = func_8012AC38(var_s1_2, arg0);
                    synSetVoiceVolume(M2C_FIELD(arg0, s8 **, 0x14), var_s1_2 + 4, temp_s0_7, soundVoiceRemaining(var_s1_2, M2C_FIELD(arg0, s32 *, 0x1C)));
                }
                var_s1_2 = M2C_FIELD(var_s1_2, M2C_UNK **, 0);
                if (var_s1_2 != NULL) {
                    goto loop_44;
                }
            }
        }
    } else {
        temp_v1_3 = temp_s4 & 0xFF;
        if (temp_v1_3 < 0x1C) {
            if (temp_v1_3 < 0x14) {
                if (temp_v1_3 != 0xA) {
                    if (temp_v1_3 < 0xB) {
                        temp_a2 = temp_s5 & 0xFF;
                        if (temp_v1_3 != 7) {
                            return;
                        }
                        M2C_FIELD(((temp_a2 * 0x10) + M2C_FIELD(arg0, s32 *, 0x60)), u8 *, 9) = temp_s0;
                        var_s1_3 = M2C_FIELD(arg0, M2C_UNK **, 0x64);
                        if (var_s1_3 != NULL) {
loop_67:
                            if ((M2C_FIELD(var_s1_3, u8 *, 0x31) == temp_a2) && (M2C_FIELD(var_s1_3, u8 *, 0x34) != 3)) {
                                temp_s0_8 = func_8012AC38(var_s1_3, arg0);
                                synSetVoiceVolume(M2C_FIELD(arg0, s8 **, 0x14), var_s1_3 + 4, temp_s0_8, soundVoiceRemaining(var_s1_3, M2C_FIELD(arg0, s32 *, 0x1C)));
                            }
                            var_s1_3 = M2C_FIELD(var_s1_3, M2C_UNK **, 0);
                            if (var_s1_3 != NULL) {
                                goto loop_67;
                            }
                        }
                    } else {
                        if (temp_v1_3 != 0x10) {
                            return;
                        }
                        M2C_FIELD(((temp_s5 * 0x10) + M2C_FIELD(arg0, s32 *, 0x60)), u8 *, 8) = temp_s0;
                    }
                } else {
                    temp_a2_2 = temp_s5 & 0xFF;
                    M2C_FIELD(((temp_a2_2 * 0x10) + M2C_FIELD(arg0, s32 *, 0x60)), u8 *, 7) = temp_s0;
                    var_s1_4 = M2C_FIELD(arg0, M2C_UNK **, 0x64);
                    if (var_s1_4 != NULL) {
loop_61:
                        if (M2C_FIELD(var_s1_4, u8 *, 0x31) == temp_a2_2) {
                            synSetVoicePan(M2C_FIELD(arg0, s8 **, 0x14), var_s1_4 + 4, sndCalcClampedLevel(var_s1_4, arg0) & 0xFF);
                        }
                        var_s1_4 = M2C_FIELD(var_s1_4, M2C_UNK **, 0);
                        if (var_s1_4 != NULL) {
                            goto loop_61;
                        }
                    }
                }
            }
        } else if (temp_v1_3 != 0x5B) {
            if (temp_v1_3 < 0x5C) {
                temp_a2_3 = temp_s5 & 0xFF;
                if (temp_v1_3 != 0x40) {
                    return;
                }
                M2C_FIELD(((temp_a2_3 * 0x10) + M2C_FIELD(arg0, s32 *, 0x60)), u8 *, 0xB) = temp_s0;
                var_s1_5 = M2C_FIELD(arg0, M2C_UNK **, 0x64);
                if (var_s1_5 != NULL) {
loop_75:
                    if (M2C_FIELD(var_s1_5, u8 *, 0x31) == temp_a2_3) {
                        temp_v0_10 = M2C_FIELD(var_s1_5, u8 *, 0x35);
                        if (temp_v0_10 != 3) {
                            if ((u32) (temp_s0 & 0xFF) >= 0x40U) {
                                if (temp_v0_10 == 0) {
                                    M2C_FIELD(var_s1_5, u8 *, 0x35) = 2U;
                                }
                            } else if (temp_v0_10 == 2) {
                                M2C_FIELD(var_s1_5, u8 *, 0x35) = 0U;
                            } else if (temp_v0_10 == 4) {
                                M2C_FIELD(var_s1_5, u8 *, 0x35) = 3U;
                                synReleaseVoice(arg0, var_s1_5 + 4, M2C_FIELD(*M2C_FIELD(var_s1_5, void ***, 0x20), s32 *, 8));
                            }
                        }
                    }
                    var_s1_5 = M2C_FIELD(var_s1_5, M2C_UNK **, 0);
                    if (var_s1_5 != NULL) {
                        goto loop_75;
                    }
                }
            }
        } else {
            temp_a2_4 = temp_s5 & 0xFF;
            M2C_FIELD(((temp_a2_4 * 0x10) + M2C_FIELD(arg0, s32 *, 0x60)), u8 *, 0xA) = temp_s0;
            var_s1_6 = M2C_FIELD(arg0, M2C_UNK **, 0x64);
            if (var_s1_6 != NULL) {
loop_89:
                if (M2C_FIELD(var_s1_6, u8 *, 0x31) == temp_a2_4) {
                    synSetVoiceParam(M2C_FIELD(arg0, s8 **, 0x14), var_s1_6 + 4, temp_s0 & 0xFF);
                }
                var_s1_6 = M2C_FIELD(var_s1_6, M2C_UNK **, 0);
                if (var_s1_6 != NULL) {
                    goto loop_89;
                }
            }
        }
    }
}
