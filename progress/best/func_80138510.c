/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

extern s32 renderStateA;
extern s32 renderStateB;
extern char D_800C5E98[];

void func_80138510(void *arg0, void **arg1) {
    s16 temp_a0_10;
    s16 temp_a0_11;
    s16 temp_a0_2;
    s16 temp_a0_3;
    s16 temp_a0_4;
    s16 temp_a0_5;
    s16 temp_a0_6;
    s16 temp_a0_7;
    s16 temp_a0_8;
    s16 temp_a0_9;
    s16 temp_a1;
    s16 temp_a1_2;
    s16 var_a2;
    s16 var_a2_2;
    s16 var_a2_3;
    s16 var_a2_4;
    s16 var_a2_5;
    s16 var_v0;
    s16 var_v0_10;
    s16 var_v0_3;
    s16 var_v0_4;
    s16 var_v0_6;
    s16 var_v0_8;
    s32 temp_v0_12;
    s32 temp_v0_13;
    s32 temp_v0_19;
    s32 temp_v0_20;
    s32 temp_v0_32;
    s32 temp_v0_33;
    s32 temp_v0_44;
    s32 temp_v0_45;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 var_a0;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_a1_4;
    s32 var_a1_5;
    s32 var_t3;
    s32 var_t4;
    s32 var_v0_11;
    s32 var_v0_2;
    s32 var_v0_5;
    s32 var_v0_7;
    s32 var_v0_9;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    s32 var_v1_7;
    s32 var_v1_8;
    u8 temp_a0;
    void *temp_t0;
    void *temp_t0_2;
    void *temp_t0_3;
    void *temp_t0_4;
    void *temp_t0_5;
    void *temp_v0;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_14;
    void *temp_v0_15;
    void *temp_v0_16;
    void *temp_v0_17;
    void *temp_v0_18;
    void *temp_v0_21;
    void *temp_v0_22;
    void *temp_v0_23;
    void *temp_v0_24;
    void *temp_v0_25;
    void *temp_v0_26;
    void *temp_v0_27;
    void *temp_v0_28;
    void *temp_v0_29;
    void *temp_v0_2;
    void *temp_v0_30;
    void *temp_v0_31;
    void *temp_v0_34;
    void *temp_v0_35;
    void *temp_v0_36;
    void *temp_v0_37;
    void *temp_v0_38;
    void *temp_v0_39;
    void *temp_v0_3;
    void *temp_v0_40;
    void *temp_v0_41;
    void *temp_v0_42;
    void *temp_v0_43;
    void *temp_v0_46;
    void *temp_v0_47;
    void *temp_v0_4;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;

    temp_a1 = M2C_FIELD(arg0, s16 *, 8);
    var_v1 = 8;
    var_t4 = 3;
    if (temp_a1 > 8) {
        do {
            var_v1 *= 2;
            var_t4 += 1;
        } while (var_v1 < temp_a1);
    }
    temp_a1_2 = M2C_FIELD(arg0, s16 *, 0xA);
    var_v1_2 = 8;
    var_t3 = 3;
    if (temp_a1_2 > 8) {
        do {
            var_v1_2 *= 2;
            var_t3 += 1;
        } while (var_v1_2 < temp_a1_2);
    }
    temp_a0 = M2C_FIELD(arg0, u8 *, 0);
    if (temp_a0 != 0x14) {
        if (temp_a0 != 0x16) {
            if (temp_a0 != 0x1E) {
                if (temp_a0 != 0x20) {
                    if (temp_a0 != 0x22) {
                        if (temp_a0 != 0x23) {
                            if ((temp_a0 == 5) || (temp_a0 == 7)) {
                                temp_v0 = *arg1;
                                *arg1 = temp_v0 + 8;
                                M2C_FIELD(temp_v0, s32 *, 0) = 0xE3001001;
                                M2C_FIELD(temp_v0, s32 *, 4) = 0;
                                temp_v0_2 = *arg1;
                                *arg1 = temp_v0_2 + 8;
                                M2C_FIELD(temp_v0_2, s32 *, 0) = 0xFD100000;
                                M2C_FIELD(temp_v0_2, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
                                temp_v0_3 = *arg1;
                                *arg1 = temp_v0_3 + 8;
                                M2C_FIELD(temp_v0_3, s32 *, 0) = 0xF5100000;
                                M2C_FIELD(temp_v0_3, s32 *, 4) = (s32) (((*(s32 *)((renderStateB * 4) + D_800C5E98) & 3) << 0x12) | (((var_t3 & 0xF) << 0xE) | 0x07000000) | ((*(s32 *)((renderStateA * 4) + D_800C5E98) & 3) << 8) | ((var_t4 & 0xF) * 0x10));
                                temp_v0_4 = *arg1;
                                *arg1 = temp_v0_4 + 8;
                                M2C_FIELD(temp_v0_4, s32 *, 0) = 0xE6000000;
                                M2C_FIELD(temp_v0_4, s32 *, 4) = 0;
                                temp_t0 = *arg1;
                                *arg1 = temp_t0 + 8;
                                M2C_FIELD(temp_t0, s32 *, 0) = 0xF3000000;
                                temp_a0_2 = M2C_FIELD(arg0, s16 *, 8);
                                var_v0 = temp_a0_2;
                                if (temp_a0_2 < 0) {
                                    var_v0 = temp_a0_2 + 3;
                                }
                                temp_v0_5 = var_v0 >> 2;
                                var_a1 = 0x800;
                                if (temp_v0_5 > 0) {
                                    var_a1 = temp_v0_5 + 0x7FF;
                                }
                                temp_a0_3 = M2C_FIELD(arg0, s16 *, 8);
                                var_v1_3 = (temp_a0_3 * M2C_FIELD(arg0, s16 *, 0xA)) - 1;
                                if (var_v1_3 >= 0x800) {
                                    var_v1_3 = 0x7FF;
                                }
                                var_a2 = temp_a0_3;
                                if (temp_a0_3 < 0) {
                                    var_a2 = temp_a0_3 + 3;
                                }
                                temp_v0_6 = var_a2 >> 2;
                                if (temp_v0_6 <= 0) {
                                    var_v0_2 = var_a1 & 0xFFF;
                                } else {
                                    var_v0_2 = (var_a1 / temp_v0_6) & 0xFFF;
                                }
                                M2C_FIELD(temp_t0, s32 *, 4) = (s32) (((var_v1_3 & 0xFFF) << 0xC) | 0x07000000 | var_v0_2);
                                temp_v0_7 = *arg1;
                                *arg1 = temp_v0_7 + 8;
                                M2C_FIELD(temp_v0_7, s32 *, 0) = 0xE7000000;
                                M2C_FIELD(temp_v0_7, s32 *, 4) = 0;
                                var_a0 = var_t3 & 0xF;
                                *arg1 += 8;
                                var_v1_4 = 0xF5100000;
                                var_v0_3 = M2C_FIELD(arg0, s16 *, 8) * 2;
                                goto block_85;
                            }
                        } else {
                            temp_v0_8 = *arg1;
                            *arg1 = temp_v0_8 + 8;
                            M2C_FIELD(temp_v0_8, s32 *, 0) = 0xE3001001;
                            M2C_FIELD(temp_v0_8, s32 *, 4) = 0;
                            temp_v0_9 = *arg1;
                            *arg1 = temp_v0_9 + 8;
                            M2C_FIELD(temp_v0_9, s32 *, 0) = 0xFD900000;
                            M2C_FIELD(temp_v0_9, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
                            temp_v0_10 = *arg1;
                            *arg1 = temp_v0_10 + 8;
                            M2C_FIELD(temp_v0_10, s32 *, 0) = 0xF5900000;
                            M2C_FIELD(temp_v0_10, s32 *, 4) = (s32) (((*(s32 *)((renderStateB * 4) + D_800C5E98) & 3) << 0x12) | (((var_t3 & 0xF) << 0xE) | 0x07000000) | ((*(s32 *)((renderStateA * 4) + D_800C5E98) & 3) << 8) | ((var_t4 & 0xF) * 0x10));
                            temp_v0_11 = *arg1;
                            *arg1 = temp_v0_11 + 8;
                            M2C_FIELD(temp_v0_11, s32 *, 0) = 0xE6000000;
                            M2C_FIELD(temp_v0_11, s32 *, 4) = 0;
                            temp_t0_2 = *arg1;
                            *arg1 = temp_t0_2 + 8;
                            M2C_FIELD(temp_t0_2, s32 *, 0) = 0xF3000000;
                            temp_a0_4 = M2C_FIELD(arg0, s16 *, 8);
                            var_v0_4 = temp_a0_4;
                            if (temp_a0_4 < 0) {
                                var_v0_4 = temp_a0_4 + 7;
                            }
                            temp_v0_12 = var_v0_4 >> 3;
                            var_a1_2 = 0x800;
                            if (temp_v0_12 > 0) {
                                var_a1_2 = temp_v0_12 + 0x7FF;
                            }
                            temp_a0_5 = M2C_FIELD(arg0, s16 *, 8);
                            var_v1_5 = ((s32) ((temp_a0_5 * M2C_FIELD(arg0, s16 *, 0xA)) + 1) >> 1) - 1;
                            if (var_v1_5 >= 0x800) {
                                var_v1_5 = 0x7FF;
                            }
                            var_a2_2 = temp_a0_5;
                            if (temp_a0_5 < 0) {
                                var_a2_2 = temp_a0_5 + 7;
                            }
                            temp_v0_13 = var_a2_2 >> 3;
                            if (temp_v0_13 <= 0) {
                                var_v0_5 = var_a1_2 & 0xFFF;
                            } else {
                                var_v0_5 = (var_a1_2 / temp_v0_13) & 0xFFF;
                            }
                            M2C_FIELD(temp_t0_2, s32 *, 4) = (s32) (((var_v1_5 & 0xFFF) << 0xC) | 0x07000000 | var_v0_5);
                            temp_v0_14 = *arg1;
                            *arg1 = temp_v0_14 + 8;
                            M2C_FIELD(temp_v0_14, s32 *, 0) = 0xE7000000;
                            M2C_FIELD(temp_v0_14, s32 *, 4) = 0;
                            var_a0 = var_t3 & 0xF;
                            *arg1 += 8;
                            var_v0_3 = M2C_FIELD(arg0, s16 *, 8);
                            var_v1_4 = 0xF5880000;
                            goto block_85;
                        }
                    } else {
                        temp_v0_15 = *arg1;
                        *arg1 = temp_v0_15 + 8;
                        M2C_FIELD(temp_v0_15, s32 *, 0) = 0xE3001001;
                        M2C_FIELD(temp_v0_15, s32 *, 4) = 0;
                        temp_v0_16 = *arg1;
                        *arg1 = temp_v0_16 + 8;
                        M2C_FIELD(temp_v0_16, s32 *, 0) = 0xFD900000;
                        M2C_FIELD(temp_v0_16, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
                        temp_v0_17 = *arg1;
                        *arg1 = temp_v0_17 + 8;
                        M2C_FIELD(temp_v0_17, s32 *, 0) = 0xF5900000;
                        M2C_FIELD(temp_v0_17, s32 *, 4) = (s32) (((*(s32 *)((renderStateB * 4) + D_800C5E98) & 3) << 0x12) | (((var_t3 & 0xF) << 0xE) | 0x07000000) | ((*(s32 *)((renderStateA * 4) + D_800C5E98) & 3) << 8) | ((var_t4 & 0xF) * 0x10));
                        temp_v0_18 = *arg1;
                        *arg1 = temp_v0_18 + 8;
                        M2C_FIELD(temp_v0_18, s32 *, 0) = 0xE6000000;
                        M2C_FIELD(temp_v0_18, s32 *, 4) = 0;
                        temp_t0_3 = *arg1;
                        *arg1 = temp_t0_3 + 8;
                        M2C_FIELD(temp_t0_3, s32 *, 0) = 0xF3000000;
                        temp_a0_6 = M2C_FIELD(arg0, s16 *, 8);
                        var_v0_6 = temp_a0_6;
                        if (temp_a0_6 < 0) {
                            var_v0_6 = temp_a0_6 + 0xF;
                        }
                        temp_v0_19 = var_v0_6 >> 4;
                        var_a1_3 = 0x800;
                        if (temp_v0_19 > 0) {
                            var_a1_3 = temp_v0_19 + 0x7FF;
                        }
                        temp_a0_7 = M2C_FIELD(arg0, s16 *, 8);
                        var_v1_6 = ((s32) ((temp_a0_7 * M2C_FIELD(arg0, s16 *, 0xA)) + 3) >> 2) - 1;
                        if (var_v1_6 >= 0x800) {
                            var_v1_6 = 0x7FF;
                        }
                        var_a2_3 = temp_a0_7;
                        if (temp_a0_7 < 0) {
                            var_a2_3 = temp_a0_7 + 0xF;
                        }
                        temp_v0_20 = var_a2_3 >> 4;
                        if (temp_v0_20 <= 0) {
                            var_v0_7 = var_a1_3 & 0xFFF;
                        } else {
                            var_v0_7 = (var_a1_3 / temp_v0_20) & 0xFFF;
                        }
                        M2C_FIELD(temp_t0_3, s32 *, 4) = (s32) (((var_v1_6 & 0xFFF) << 0xC) | 0x07000000 | var_v0_7);
                        temp_v0_21 = *arg1;
                        *arg1 = temp_v0_21 + 8;
                        M2C_FIELD(temp_v0_21, s32 *, 0) = 0xE7000000;
                        M2C_FIELD(temp_v0_21, s32 *, 4) = 0;
                        var_a0 = var_t3 & 0xF;
                        *arg1 += 8;
                        var_v1_4 = 0xF5800000;
                        var_v0_3 = (s16) ((s32) ((u16) M2C_FIELD(arg0, s16 *, 8) << 0x10) >> 0x11);
                        goto block_85;
                    }
                } else {
                    goto block_25;
                }
            } else {
block_25:
                temp_v0_22 = *arg1;
                *arg1 = temp_v0_22 + 8;
                M2C_FIELD(temp_v0_22, s32 *, 0) = 0xE3001001;
                M2C_FIELD(temp_v0_22, s32 *, 4) = 0x8000;
                temp_v0_23 = *arg1;
                *arg1 = temp_v0_23 + 8;
                M2C_FIELD(temp_v0_23, s32 *, 0) = 0xFD100000;
                M2C_FIELD(temp_v0_23, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
                temp_v0_24 = *arg1;
                *arg1 = temp_v0_24 + 8;
                M2C_FIELD(temp_v0_24, s32 *, 0) = 0xE8000000;
                M2C_FIELD(temp_v0_24, s32 *, 4) = 0;
                temp_v0_25 = *arg1;
                *arg1 = temp_v0_25 + 8;
                M2C_FIELD(temp_v0_25, s32 *, 0) = 0xF5000100;
                M2C_FIELD(temp_v0_25, s32 *, 4) = 0x07000000;
                temp_v0_26 = *arg1;
                *arg1 = temp_v0_26 + 8;
                M2C_FIELD(temp_v0_26, s32 *, 0) = 0xE6000000;
                M2C_FIELD(temp_v0_26, s32 *, 4) = 0;
                temp_v0_27 = *arg1;
                *arg1 = temp_v0_27 + 8;
                M2C_FIELD(temp_v0_27, s32 *, 0) = 0xF0000000;
                M2C_FIELD(temp_v0_27, s32 *, 4) = 0x073FC000;
                temp_v0_28 = *arg1;
                *arg1 = temp_v0_28 + 8;
                M2C_FIELD(temp_v0_28, s32 *, 0) = 0xE7000000;
                M2C_FIELD(temp_v0_28, s32 *, 4) = 0;
                temp_v0_29 = *arg1;
                *arg1 = temp_v0_29 + 8;
                M2C_FIELD(temp_v0_29, s32 *, 0) = 0xFD500000;
                M2C_FIELD(temp_v0_29, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
                temp_v0_30 = *arg1;
                *arg1 = temp_v0_30 + 8;
                M2C_FIELD(temp_v0_30, s32 *, 0) = 0xF5500000;
                M2C_FIELD(temp_v0_30, s32 *, 4) = (s32) (((*(s32 *)((renderStateB * 4) + D_800C5E98) & 3) << 0x12) | (((var_t3 & 0xF) << 0xE) | 0x07000000) | ((*(s32 *)((renderStateA * 4) + D_800C5E98) & 3) << 8) | ((var_t4 & 0xF) * 0x10));
                temp_v0_31 = *arg1;
                *arg1 = temp_v0_31 + 8;
                M2C_FIELD(temp_v0_31, s32 *, 0) = 0xE6000000;
                M2C_FIELD(temp_v0_31, s32 *, 4) = 0;
                temp_t0_4 = *arg1;
                *arg1 = temp_t0_4 + 8;
                M2C_FIELD(temp_t0_4, s32 *, 0) = 0xF3000000;
                temp_a0_8 = M2C_FIELD(arg0, s16 *, 8);
                var_v0_8 = temp_a0_8;
                if (temp_a0_8 < 0) {
                    var_v0_8 = temp_a0_8 + 7;
                }
                temp_v0_32 = var_v0_8 >> 3;
                var_a1_4 = 0x800;
                if (temp_v0_32 > 0) {
                    var_a1_4 = temp_v0_32 + 0x7FF;
                }
                temp_a0_9 = M2C_FIELD(arg0, s16 *, 8);
                var_v1_7 = ((s32) ((temp_a0_9 * M2C_FIELD(arg0, s16 *, 0xA)) + 1) >> 1) - 1;
                if (var_v1_7 >= 0x800) {
                    var_v1_7 = 0x7FF;
                }
                var_a2_4 = temp_a0_9;
                if (temp_a0_9 < 0) {
                    var_a2_4 = temp_a0_9 + 7;
                }
                temp_v0_33 = var_a2_4 >> 3;
                if (temp_v0_33 <= 0) {
                    var_v0_9 = var_a1_4 & 0xFFF;
                } else {
                    var_v0_9 = (var_a1_4 / temp_v0_33) & 0xFFF;
                }
                var_v1_4 = 0xF5480000;
                M2C_FIELD(temp_t0_4, s32 *, 4) = (s32) (((var_v1_7 & 0xFFF) << 0xC) | 0x07000000 | var_v0_9);
                *arg1 += 8;
                var_v0_3 = M2C_FIELD(arg0, s16 *, 8);
                var_a0 = var_t3 & 0xF;
                goto block_85;
            }
        } else {
            goto block_8;
        }
    } else {
block_8:
        temp_v0_34 = *arg1;
        *arg1 = temp_v0_34 + 8;
        M2C_FIELD(temp_v0_34, s32 *, 0) = 0xE3001001;
        M2C_FIELD(temp_v0_34, s32 *, 4) = 0x8000;
        temp_v0_35 = *arg1;
        *arg1 = temp_v0_35 + 8;
        M2C_FIELD(temp_v0_35, s32 *, 0) = 0xFD100000;
        M2C_FIELD(temp_v0_35, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
        temp_v0_36 = *arg1;
        *arg1 = temp_v0_36 + 8;
        M2C_FIELD(temp_v0_36, s32 *, 0) = 0xE8000000;
        M2C_FIELD(temp_v0_36, s32 *, 4) = 0;
        temp_v0_37 = *arg1;
        *arg1 = temp_v0_37 + 8;
        M2C_FIELD(temp_v0_37, s32 *, 0) = 0xF5000100;
        M2C_FIELD(temp_v0_37, s32 *, 4) = 0x07000000;
        temp_v0_38 = *arg1;
        *arg1 = temp_v0_38 + 8;
        M2C_FIELD(temp_v0_38, s32 *, 0) = 0xE6000000;
        M2C_FIELD(temp_v0_38, s32 *, 4) = 0;
        temp_v0_39 = *arg1;
        *arg1 = temp_v0_39 + 8;
        M2C_FIELD(temp_v0_39, s32 *, 0) = 0xF0000000;
        M2C_FIELD(temp_v0_39, s32 *, 4) = 0x0703C000;
        temp_v0_40 = *arg1;
        *arg1 = temp_v0_40 + 8;
        M2C_FIELD(temp_v0_40, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v0_40, s32 *, 4) = 0;
        temp_v0_41 = *arg1;
        *arg1 = temp_v0_41 + 8;
        M2C_FIELD(temp_v0_41, s32 *, 0) = 0xFD500000;
        M2C_FIELD(temp_v0_41, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
        temp_v0_42 = *arg1;
        *arg1 = temp_v0_42 + 8;
        M2C_FIELD(temp_v0_42, s32 *, 0) = 0xF5500000;
        M2C_FIELD(temp_v0_42, s32 *, 4) = (s32) (((*(s32 *)((renderStateB * 4) + D_800C5E98) & 3) << 0x12) | (((var_t3 & 0xF) << 0xE) | 0x07000000) | ((*(s32 *)((renderStateA * 4) + D_800C5E98) & 3) << 8) | ((var_t4 & 0xF) * 0x10));
        temp_v0_43 = *arg1;
        *arg1 = temp_v0_43 + 8;
        M2C_FIELD(temp_v0_43, s32 *, 0) = 0xE6000000;
        M2C_FIELD(temp_v0_43, s32 *, 4) = 0;
        temp_t0_5 = *arg1;
        *arg1 = temp_t0_5 + 8;
        M2C_FIELD(temp_t0_5, s32 *, 0) = 0xF3000000;
        temp_a0_10 = M2C_FIELD(arg0, s16 *, 8);
        var_v0_10 = temp_a0_10;
        if (temp_a0_10 < 0) {
            var_v0_10 = temp_a0_10 + 0xF;
        }
        temp_v0_44 = var_v0_10 >> 4;
        var_a1_5 = 0x800;
        if (temp_v0_44 > 0) {
            var_a1_5 = temp_v0_44 + 0x7FF;
        }
        temp_a0_11 = M2C_FIELD(arg0, s16 *, 8);
        var_v1_8 = ((s32) ((temp_a0_11 * M2C_FIELD(arg0, s16 *, 0xA)) + 3) >> 2) - 1;
        if (var_v1_8 >= 0x800) {
            var_v1_8 = 0x7FF;
        }
        var_a2_5 = temp_a0_11;
        if (temp_a0_11 < 0) {
            var_a2_5 = temp_a0_11 + 0xF;
        }
        temp_v0_45 = var_a2_5 >> 4;
        if (temp_v0_45 <= 0) {
            var_v0_11 = var_a1_5 & 0xFFF;
        } else {
            var_v0_11 = (var_a1_5 / temp_v0_45) & 0xFFF;
        }
        M2C_FIELD(temp_t0_5, s32 *, 4) = (s32) (((var_v1_8 & 0xFFF) << 0xC) | 0x07000000 | var_v0_11);
        temp_v0_46 = *arg1;
        *arg1 = temp_v0_46 + 8;
        M2C_FIELD(temp_v0_46, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v0_46, s32 *, 4) = 0;
        var_a0 = var_t3 & 0xF;
        *arg1 += 8;
        var_v1_4 = 0xF5400000;
        var_v0_3 = (s16) ((s32) ((u16) M2C_FIELD(arg0, s16 *, 8) << 0x10) >> 0x11);
block_85:
        M2C_FIELD(*arg1, s32 *, 0) = (s32) (((((s32) (var_v0_3 + 7) >> 3) & 0x1FF) << 9) | var_v1_4);
        M2C_FIELD(*arg1, s32 *, 4) = (s32) (((*(s32 *)((renderStateB * 4) + D_800C5E98) & 3) << 0x12) | (var_a0 << 0xE) | ((*(s32 *)((renderStateA * 4) + D_800C5E98) & 3) << 8) | ((var_t4 & 0xF) * 0x10));
        temp_v0_47 = *arg1;
        *arg1 = temp_v0_47 + 8;
        M2C_FIELD(temp_v0_47, s32 *, 0) = 0xF2000000;
        M2C_FIELD(temp_v0_47, s32 *, 4) = (s32) (((((M2C_FIELD(arg0, s16 *, 8) - 1) * 4) & 0xFFF) << 0xC) | (((M2C_FIELD(arg0, s16 *, 0xA) - 1) * 4) & 0xFFF));
    }
}
