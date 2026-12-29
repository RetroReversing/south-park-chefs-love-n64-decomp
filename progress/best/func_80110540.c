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

f64 modfFloor(f64, f64 *); /* matched callee */
u8 * copyString(u8 *, u8 *); /* matched callee */
extern u8 D_13AB58[];
extern u8 D_13AB5C;

s32 func_80110540(u8 *arg0, M2C_UNK arg2, f64 arg3, u8 arg4, s32 arg5, s32 arg6) {
    u8 sp10;
    u8 sp10F;
    u8 sp11F;
    f64 sp120;
    f64 sp128;
    f64 sp130;
    f64 sp138;
    u8 sp140;
    s32 sp144;
    f64 temp_fa0;
    f64 temp_fa0_2;
    f64 temp_fa0_3;
    f64 temp_fs0;
    f64 temp_fs0_2;
    f64 temp_fs0_3;
    f64 temp_fs1;
    f64 temp_fv0;
    f64 temp_fv0_2;
    f64 temp_fv0_3;
    f64 temp_fv0_4;
    f64 temp_fv1;
    f64 temp_fv1_2;
    f64 temp_fv1_3;
    f64 var_fa0;
    f64 var_fa0_2;
    f64 var_fs0;
    f64 var_fs1;
    f64 var_fv0;
    f64 var_fv0_2;
    f64 var_fv0_3;
    f64 var_fv1;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_a0_5;
    s32 var_a1_3;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_fp;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s4;
    s32 var_s5;
    s32 var_s6;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1;
    s32 var_v1_10;
    s32 var_v1_3;
    s32 var_v1_7;
    s32 var_v1_8;
    s32 var_v1_9;
    u32 temp_a1;
    u8 *temp_s1;
    u8 *temp_s7;
    u8 *var_a0;
    u8 *var_a0_2;
    u8 *var_a1;
    u8 *var_a1_2;
    u8 *var_s2;
    u8 *var_s2_2;
    u8 *var_s3;
    u8 *var_s7;
    u8 *var_v1_2;
    u8 *var_v1_4;
    u8 *var_v1_5;
    u8 *var_v1_6;
    u8 temp_v0;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v0_5;
    u8 temp_v0_6;
    u8 temp_v0_7;
    u8 var_v0_5;

    var_fa0 = arg3;
    var_s2 = &sp10;
    var_s3 = &sp10F;
    var_s7 = &sp11F;
    var_s5 = arg6;
    var_v0 = 1;
    temp_s1 = var_s3;
    sp10F = 0;
    sp11F = 0;
    sp140 = arg4;
    if (var_fa0 == var_fa0) {
        var_v0 = 0;
    }
    if (var_v0 != 0) {
        var_a0_2 = arg0;
        if (var_fa0 < 0.0) {
            *var_a0_2 = 0x2D;
            var_a0_2 = arg0 + 1;
        }
        var_a1 = D_13AB58;
        goto block_10;
    }
    var_v0_2 = 1;
    if (var_fa0 == var_fa0) {
        var_v0_2 = 0;
    }
    if (var_v0_2 != 0) {
        var_a0_2 = arg0;
        var_a1 = &D_13AB5C;
block_10:
        copyString(var_a0_2, var_a1);
        return 0;
    }
    sp144 = 1;
    if (!(var_fa0 < 0.0)) {
        sp144 = 0;
    }
    if (sp144 != 0) {
        var_fa0 = -var_fa0;
    }
    if (var_s5 >= 0x7F) {
        var_s5 = 0x7E;
    }
    var_a0_3 = 0;
    if (var_s5 == 6) {
        var_fs0 = *(f64 *)0x13AB60;
    } else {
        var_fv0 = *(f64 *)0x13AB68;
        var_v1 = var_s5;
        if (var_s5 == 0) {
            var_fs0 = *(f64 *)0x13AB70;
            var_a0_3 = 0;
        } else {
            if (var_s5 < 0) {
                var_v1 = -var_s5;
                var_fv0 = *(f64 *)0x13AB78;
            }
            var_fv1 = *(f64 *)0x13AB80;
            var_v0_3 = var_v1 & 1;
loop_24:
            var_v1 = var_v1 >> 1;
            if (var_v0_3 != 0) {
                var_fv1 *= var_fv0;
            }
            var_v0_3 = var_v1 & 1;
            if (var_v1 != 0) {
                var_fv0 *= var_fv0;
                goto loop_24;
            }
            var_fs0 = var_fv1;
            var_a0_3 = 0;
        }
    }
    var_fs1 = *(f64 *)0x13AB88 / var_fs0;
    if (sp140 != 0x66) {
        var_s6 = 0;
        if (sp140 == 0x67) {
            if (var_fa0 == 0.0) {
                var_a0_3 = 1;
                goto block_38;
            }
            var_s4 = 0;
            if ((*(f64 *)0x13AB90 <= var_fa0) && (var_fa0 < var_fs0)) {
                goto block_37;
            }
        } else {
            goto block_38;
        }
    } else {
block_37:
        var_a0_3 = 1;
        var_s6 = 0;
block_38:
        var_s4 = 0;
    }
    var_fp = 0;
    if (var_a0_3 != 0) {
        temp_fv0 = modfFloor(var_fa0, &sp120);
        if ((var_fs1 <= temp_fv0) || (arg4 != 0x67)) {
            temp_fa0 = temp_fv0 + var_fs1;
            temp_fv1 = *(f64 *)0x13AB98;
            var_fv0_2 = temp_fa0;
            if (temp_fv1 <= temp_fa0) {
                sp120 += temp_fv1;
                var_fv0_2 = temp_fa0 - temp_fv1;
            }
            var_s0 = 0;
            if (var_s5 > 0) {
                temp_fs0 = *(f64 *)0x13ABA0;
                do {
                    var_s4 += 1;
                    var_fv0_2 = modfFloor(var_fv0_2 * temp_fs0, &sp128);
                    var_s0 += 1;
                    *var_s2 = (s32) sp128 + 0x30;
                    var_s2 += 1;
                } while (var_s0 < var_s5);
            }
            if (sp140 == 0x67) {
                var_v1_2 = var_s2 - 1;
                if ((u32) var_v1_2 >= (u32) &sp10) {
loop_50:
                    if (*var_v1_2 == 0x30) {
                        *var_v1_2 = 0;
                        var_v1_2 -= 1;
                        var_s4 -= 1;
                        if ((u32) var_v1_2 >= (u32) &sp10) {
                            goto loop_50;
                        }
                    }
                }
            }
        }
        if (sp120 == 0.0) {
            if ((sp140 != 0x67) || (var_s4 < var_s5) || (var_s4 < arg5)) {
                var_s3 -= 1;
                *var_s3 = 0x30;
                var_s6 = 1;
            }
        } else if (sp120 <= *(f64 *)0x13ABA8) {
            var_a0_4 = (s32) sp120;
            if (var_a0_4 != 0) {
                do {
                    var_s3 -= 1;
                    var_s6 += 1;
                    temp_v0 = (var_a0_4 % 10) + 0x30;
                    var_a0_4 /= 0xA;
                    *var_s3 = temp_v0;
                } while (var_a0_4 != 0);
            }
        } else {
            temp_fv0_2 = *(f64 *)0x13ABB0;
            if (temp_fv0_2 < sp120) {
                temp_fs0_2 = *(f64 *)0x13ABB8;
                temp_fs1 = *(f64 *)0x13ABC0;
                do {
                    var_s3 -= 1;
                    *var_s3 = (s32) ((modfFloor(sp120 / temp_fs0_2, &sp120) + temp_fs1) * temp_fs0_2) + 0x30;
                    var_s6 += 1;
                } while (temp_fv0_2 < sp120);
            }
        }
        var_v1_3 = var_s5;
        if (sp140 == 0x67) {
            if (var_v1_3 < arg5) {
                var_v1_3 = arg5;
            }
            var_a3 = (var_s6 + var_s4) - var_v1_3;
            if (var_s4 < var_a3) {
                var_a3 = var_s4;
            }
            if (var_a3 > 0) {
                var_a1_2 = &M2C_FIELD(&(&sp10)[var_s4], u8 *, -1);
                if ((u32) var_a1_2 >= (u32) &sp10) {
loop_74:
                    if (var_a3 > 0) {
                        var_s4 -= 1;
                        *var_a1_2 = 0;
                        if ((u32) (*var_a1_2 & 0xFF) >= 0x36U) {
                            var_v1_4 = var_a1_2 - 1;
                            var_a0_5 = 1;
                            if ((u32) var_v1_4 >= (u32) &sp10) {
loop_78:
                                if (var_a0_5 != 0) {
                                    temp_v0_2 = *var_v1_4 + 1;
                                    *var_v1_4 = temp_v0_2;
                                    if ((u32) (temp_v0_2 & 0xFF) < 0x3AU) {
                                        var_a0_5 = 0;
                                    } else {
                                        *var_v1_4 = 0x30;
                                    }
                                    var_v1_4 -= 1;
                                    if ((u32) var_v1_4 < (u32) &sp10) {
                                        goto block_84;
                                    }
                                    goto loop_78;
                                }
                            } else {
block_84:
                                if (var_a0_5 != 0) {
                                    var_v1_5 = temp_s1 - 1;
                                    if ((u32) var_v1_5 >= (u32) var_s3) {
loop_86:
                                        if (var_a0_5 != 0) {
                                            temp_v0_3 = *var_v1_5 + 1;
                                            *var_v1_5 = temp_v0_3;
                                            if ((u32) (temp_v0_3 & 0xFF) < 0x3AU) {
                                                var_a0_5 = 0;
                                            } else {
                                                *var_v1_5 = 0x30;
                                            }
                                            var_v1_5 -= 1;
                                            if ((u32) var_v1_5 < (u32) var_s3) {
                                                goto block_92;
                                            }
                                            goto loop_86;
                                        }
                                    } else {
block_92:
                                        if (var_a0_5 != 0) {
                                            var_s3 -= 1;
                                            *var_s3 = 0x31;
                                            var_s6 += 1;
                                            var_a3 -= 1;
                                        }
                                    }
                                }
                            }
                        }
                        var_a1_2 -= 1;
                        var_a3 -= 1;
                        if ((u32) var_a1_2 >= (u32) &sp10) {
                            goto loop_74;
                        }
                    }
                }
            }
        }
    } else {
        temp_fv0_3 = *(f64 *)0x13ABC8;
        var_s1 = 0;
        if (temp_fv0_3 <= var_fa0) {
            do {
                var_fa0 *= *(f64 *)0x13ABD0;
                var_s1 += 1;
            } while (temp_fv0_3 <= var_fa0);
        }
        if (var_fa0 > 0.0) {
loop_101:
            if (var_fa0 < (*(f64 *)0x13ABD8 - var_fs1)) {
                var_fa0 *= *(f64 *)0x13ABE0;
                var_s1 -= 1;
                if (var_fa0 > 0.0) {
                    goto loop_101;
                }
            }
        }
        temp_fa0_2 = modfFloor(var_fa0, &sp130);
        if (sp140 == 0x67) {
            var_s5 -= 1;
            var_fs1 = *(f64 *)0x13ABF0 / (var_fs0 / *(f64 *)0x13ABE8);
        }
        if ((var_fs1 <= temp_fa0_2) || (sp140 != 0x67)) {
            temp_fa0_3 = temp_fa0_2 + var_fs1;
            temp_fv1_2 = *(f64 *)0x13ABF8;
            var_fv0_3 = temp_fa0_3;
            if (temp_fv1_2 <= temp_fa0_3) {
                var_fa0_2 = temp_fa0_3 - temp_fv1_2;
                temp_fv0_4 = sp130 + temp_fv1_2;
                temp_fv1_3 = *(f64 *)0x13AC00;
                sp130 = temp_fv0_4;
                if (temp_fv1_3 <= temp_fv0_4) {
                    var_s1 += 1;
                    sp130 = temp_fv0_4 / temp_fv1_3;
                    var_fa0_2 /= temp_fv1_3;
                }
                var_fv0_3 = var_fa0_2;
            }
            var_s0_2 = 0;
            if (var_s5 > 0) {
                temp_fs0_3 = *(f64 *)0x13AC08;
                do {
                    var_s4 += 1;
                    var_fv0_3 = modfFloor(var_fv0_3 * temp_fs0_3, &sp138);
                    var_s0_2 += 1;
                    *var_s2 = (s32) sp138 + 0x30;
                    var_s2 += 1;
                } while (var_s0_2 < var_s5);
            }
            if (sp140 == 0x67) {
                var_v1_6 = var_s2 - 1;
                if ((u32) var_v1_6 >= (u32) &sp10) {
loop_116:
                    if (*var_v1_6 == 0x30) {
                        *var_v1_6 = 0;
                        var_v1_6 -= 1;
                        var_s4 -= 1;
                        if ((u32) var_v1_6 >= (u32) &sp10) {
                            goto loop_116;
                        }
                    }
                }
            }
        }
        temp_a1 = (u32) var_s1 >> 0x1F;
        if (var_s1 < 0) {
            var_s1 = -var_s1;
        }
        var_v0_4 = 0 < 2;
        if (var_s1 > 0) {
            do {
                var_s7 -= 1;
                var_fp += 1;
                temp_v0_4 = (var_s1 % 10) + 0x30;
                var_s1 /= 0xA;
                *var_s7 = temp_v0_4;
            } while (var_s1 > 0);
            var_v0_4 = var_fp < 2;
        }
        if (var_v0_4 != 0) {
            do {
                var_s7 -= 1;
                var_fp += 1;
                *var_s7 = 0x30;
            } while (var_fp < 2);
        }
        temp_s7 = var_s7 - 1;
        if (temp_a1 & 0xFF) {
            var_v0_5 = 0x2D;
        } else {
            var_v0_5 = 0x2B;
        }
        *temp_s7 = var_v0_5;
        var_s7 = temp_s7 - 1;
        var_fp += 2;
        var_s3 -= 1;
        *var_s7 = 0x65;
        var_s6 = 1;
        *var_s3 = (s32) sp130 + 0x30;
    }
    var_a3_2 = 0;
    if ((sp140 != 0x67) || (var_s4 > 0)) {
        var_a3_2 = 1;
    }
    var_a1_3 = arg5 - (sp144 + var_s6 + var_a3_2 + var_s4 + var_fp);
    if (var_a1_3 < 0) {
        var_a1_3 = 0;
    }
    var_a0 = arg0;
    var_v1_7 = 0;
    if (var_a1_3 > 0) {
        do {
            *var_a0 = 0x20;
            var_v1_7 += 1;
            var_a0 += 1;
        } while (var_v1_7 < var_a1_3);
    }
    if (sp144 != 0) {
        *var_a0 = 0x2D;
        var_a0 += 1;
    }
    var_v1_8 = 0;
    if (var_s6 > 0) {
        do {
            temp_v0_5 = *var_s3;
            var_s3 += 1;
            var_v1_8 += 1;
            *var_a0 = temp_v0_5;
            var_a0 += 1;
        } while (var_v1_8 < var_s6);
    }
    if (var_a3_2 != 0) {
        *var_a0 = 0x2E;
        var_a0 += 1;
        var_s2_2 = &sp10;
        var_v1_9 = 0;
        if (var_s4 > 0) {
            do {
                temp_v0_6 = *var_s2_2;
                var_s2_2 += 1;
                var_v1_9 += 1;
                *var_a0 = temp_v0_6;
                var_a0 += 1;
            } while (var_v1_9 < var_s4);
        }
    }
    var_v1_10 = 0;
    if (var_fp > 0) {
        do {
            temp_v0_7 = *var_s7;
            var_s7 += 1;
            var_v1_10 += 1;
            *var_a0 = temp_v0_7;
            var_a0 += 1;
        } while (var_v1_10 < var_fp);
    }
    *var_a0 = 0;
    return var_a0 - arg0;
}
