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

s32 stringLength(u8 *); /* matched callee */
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
extern M2C_UNK D_13AC38;
extern u8 D_800C04D0;
extern u8 D_800C04E0;
extern M2C_UNK jtbl_13AC40;

s32 debugFormatText(u8 *arg0, u8 *arg1, M2C_UNK arg2) {
    u8 spA8;
    u8 spA1;
    u8 spA0;
    u8 sp20;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_a0;
    s32 var_a0_10;
    s32 var_a0_11;
    s32 var_a0_12;
    s32 var_a0_13;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_a0_5;
    s32 var_a0_6;
    s32 var_a0_7;
    s32 var_a0_8;
    s32 var_a0_9;
    s32 var_a1;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_a2_4;
    s32 var_t0;
    s32 var_t2;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    u32 temp_v1;
    u8 *temp_s0;
    u8 *var_s5;
    u8 *var_v0;
    u8 *var_v0_10;
    u8 *var_v0_11;
    u8 *var_v0_2;
    u8 *var_v0_3;
    u8 *var_v0_4;
    u8 *var_v0_5;
    u8 *var_v0_6;
    u8 *var_v0_7;
    u8 *var_v0_8;
    u8 *var_v0_9;
    u8 temp_s3;
    u8 var_s3;

    var_s5 = arg1;
    var_t2 = 0;
loop_1:
    temp_s0 = var_s5;
    var_s3 = *temp_s0;
    var_a1 = (s32) var_s5 * 0;
    if (var_s3 != 0) {
loop_3:
        var_a1 = var_s5 - temp_s0;
        if (var_s3 != 0x25) {
            var_s5 += 1;
            var_s3 = *var_s5;
            var_a1 = var_s5 - temp_s0;
            if (var_s3 != 0) {
                goto loop_3;
            }
        }
    }
    if (var_a1 != 0) {
        var_a0 = 0;
        if (var_a1 > 0) {
            var_v0 = temp_s0;
            do {
                *arg0 = *var_v0;
                var_a0 += 1;
                arg0 += 1;
                var_v0 = temp_s0 + var_a0;
            } while (var_a0 < var_a1);
        }
        var_t2 += var_a1;
    }
    if (var_s3 != 0) {
        spA8 = 0;
        temp_s3 = M2C_FIELD(var_s5, u8 *, 1);
        var_s5 = var_s5 + 1 + 1;
        temp_v1 = temp_s3 - 0x20;
        if (temp_v1 < 0x59U) {
            return *(s32 *)((temp_v1) + &jtbl_13AC40);
        }
        if (temp_s3 != 0) {
            sp20 = temp_s3;
            spA8 = 0;
            var_t0 = 1;
            if (1 < 0) {
                var_t0 = 0;
            }
            if (spA8 != 0) {
                var_t0 += 1;
            } else if (0 & 0x20) {
                var_t0 += 2;
            }
            temp_v1_2 = 0 - var_t0;
            if (!(0 & 0xC0) && (temp_v1_2 > 0)) {
                var_a2 = temp_v1_2;
                var_a0_2 = 0;
                if (var_a2 >= 0x11) {
                    do {
                        var_v0_2 = &D_800C04D0;
loop_202:
                        *arg0 = *var_v0_2;
                        var_a0_2 += 1;
                        arg0 += 1;
                        var_v0_2 = &(&D_800C04D0)[var_a0_2];
                        if (var_a0_2 < 0x10) {
                            goto loop_202;
                        }
                        var_a2 -= 0x10;
                        var_a0_2 = 0;
                    } while (var_a2 >= 0x11);
                }
                var_a0_3 = 0;
                if (var_a2 > 0) {
                    var_v0_3 = &D_800C04D0;
                    do {
                        *arg0 = *var_v0_3;
                        var_a0_3 += 1;
                        arg0 += 1;
                        var_v0_3 = &(&D_800C04D0)[var_a0_3];
                    } while (var_a0_3 < var_a2);
                }
            }
            if (spA8 != 0) {
                var_a0_4 = 0;
                do {
                    *arg0 = (&spA8)[var_a0_4];
                    var_a0_4 += 1;
                    arg0 += 1;
                } while (var_a0_4 <= 0);
                var_v1 = 0 & 0xC0;
            } else {
                if (0 & 0x20) {
                    var_a0_5 = 0;
                    spA0 = 0x30;
                    spA1 = temp_s3;
                    var_v0_4 = &spA0;
                    do {
                        *arg0 = *var_v0_4;
                        var_a0_5 += 1;
                        arg0 += 1;
                        var_v0_4 = &(&spA0)[var_a0_5];
                    } while (var_a0_5 < 2);
                }
                var_v1 = 0 & 0xC0;
            }
            var_v1_2 = 0 - 1;
            if (var_v1 == 0x80) {
                temp_v1_3 = 0 - var_t0;
                if (temp_v1_3 > 0) {
                    var_a2_2 = temp_v1_3;
                    var_a0_6 = 0;
                    if (var_a2_2 >= 0x11) {
                        do {
                            var_v0_5 = &D_800C04E0;
loop_219:
                            *arg0 = *var_v0_5;
                            var_a0_6 += 1;
                            arg0 += 1;
                            var_v0_5 = &(&D_800C04E0)[var_a0_6];
                            if (var_a0_6 < 0x10) {
                                goto loop_219;
                            }
                            var_a2_2 -= 0x10;
                            var_a0_6 = 0;
                        } while (var_a2_2 >= 0x11);
                    }
                    var_a0_7 = 0;
                    if (var_a2_2 > 0) {
                        var_v0_6 = &D_800C04E0;
                        do {
                            *arg0 = *var_v0_6;
                            var_a0_7 += 1;
                            arg0 += 1;
                            var_v0_6 = &(&D_800C04E0)[var_a0_7];
                        } while (var_a0_7 < var_a2_2);
                    }
                }
                var_v1_2 = 0 - 1;
            }
            if (var_v1_2 > 0) {
                var_a2_3 = var_v1_2;
                var_a0_8 = 0;
                if (var_a2_3 >= 0x11) {
                    do {
                        var_v0_7 = &D_800C04E0;
loop_228:
                        *arg0 = *var_v0_7;
                        var_a0_8 += 1;
                        arg0 += 1;
                        var_v0_7 = &(&D_800C04E0)[var_a0_8];
                        if (var_a0_8 < 0x10) {
                            goto loop_228;
                        }
                        var_a2_3 -= 0x10;
                        var_a0_8 = 0;
                    } while (var_a2_3 >= 0x11);
                }
                var_a0_9 = 0;
                if (var_a2_3 > 0) {
                    var_v0_8 = &D_800C04E0;
                    do {
                        *arg0 = *var_v0_8;
                        var_a0_9 += 1;
                        arg0 += 1;
                        var_v0_8 = &(&D_800C04E0)[var_a0_9];
                    } while (var_a0_9 < var_a2_3);
                }
            }
            var_a0_10 = 0;
            if (1 > 0) {
                var_v0_9 = &sp20;
                do {
                    *arg0 = *var_v0_9;
                    var_a0_10 += 1;
                    arg0 += 1;
                    var_v0_9 = &(&sp20)[var_a0_10];
                } while (var_a0_10 < 1);
            }
            temp_v1_4 = 0 - var_t0;
            if ((0 & 0x40) && (temp_v1_4 > 0)) {
                var_a2_4 = temp_v1_4;
                var_a0_11 = 0;
                if (var_a2_4 >= 0x11) {
                    do {
                        var_v0_10 = &D_800C04D0;
loop_240:
                        *arg0 = *var_v0_10;
                        var_a0_11 += 1;
                        arg0 += 1;
                        var_v0_10 = &(&D_800C04D0)[var_a0_11];
                        if (var_a0_11 < 0x10) {
                            goto loop_240;
                        }
                        var_a2_4 -= 0x10;
                        var_a0_11 = 0;
                    } while (var_a2_4 >= 0x11);
                }
                var_a0_12 = 0;
                if (var_a2_4 > 0) {
                    var_v0_11 = &D_800C04D0;
                    do {
                        *arg0 = *var_v0_11;
                        var_a0_12 += 1;
                        arg0 += 1;
                        var_v0_11 = &(&D_800C04D0)[var_a0_12];
                    } while (var_a0_12 < var_a2_4);
                }
            }
            var_v1_3 = var_t0;
            if (var_v1_3 < 0) {
                var_v1_3 = 0;
            }
            var_t2 += var_v1_3;
            goto loop_1;
        }
        goto block_249;
    }
block_249:
    var_a0_13 = 0;
    do {
        *arg0 = *(&D_13AC38 + var_a0_13);
        var_a0_13 += 1;
        arg0 += 1;
    } while (var_a0_13 <= 0);
    return var_t2;
}
