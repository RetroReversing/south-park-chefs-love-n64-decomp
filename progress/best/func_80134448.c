/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp32, tried by autopilot */
extern void *D_800C4FB4;
extern s32 D_800C4FC0;
extern s32 D_800C4FC4;
extern s32 D_800C4FC8;
extern void *gfxDlCursor;

typedef struct {
    char pad0[0x4];
    s16 m4;
    s16 m6;
    s16 m8;
    char padA[0xE];
    s32 m18;
} Rec_func_80134448_D_800C4FB4;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_80134448_D_800C5040;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
} Rec_func_80134448_temp_v1_5;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80134448_temp_v0_5;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80134448_temp_a2_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
} Rec_func_80134448_temp_v1_6;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80134448_temp_v0_6;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80134448_temp_a2_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80134448_temp_v1_7;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
} Rec_func_80134448_temp_v1_8;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80134448_temp_v0_7;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80134448_temp_a2_4;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_80134448_var_a0_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80134448_var_a1;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
    char pad14[0x4];
    s32 m18;
    char pad1C[0x4];
    s32 m20;
    char pad24[0x4];
    s32 m28;
} Rec_func_80134448_temp_a2_5;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80134448_temp_v0_8;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80134448_temp_a0_4;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80134448_temp_a1_5;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80134448_temp_a0_5;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80134448_temp_a1_6;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
    char pad14[0x4];
    s32 m18;
    char pad1C[0x4];
    s32 m20;
    char pad24[0x4];
    s32 m28;
} Rec_func_80134448_temp_a1_7;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80134448_temp_v0_9;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80134448_temp_v1_9;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80134448_temp_a2_6;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80134448_temp_v1_10;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80134448_var_a0_5;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80134448_temp_v0_10;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
} Rec_func_80134448_temp_a0_6;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80134448_temp_a1_8;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80134448_temp_v1_11;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80134448_temp_v1_12;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80134448_temp_a0_7;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80134448_temp_a2_7;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80134448_temp_a1_9;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80134448_temp_a0_8;

void func_80134448(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    f32 temp_fa0;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv1;
    f32 var_fv1;
    s16 temp_t2;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 temp_v1;
    s16 temp_v1_3;
    s16 var_a0;
    s16 var_a0_6;
    s16 var_a1_2;
    s16 var_s2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s32 temp_a2;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_lo_3;
    s32 temp_s0;
    s32 temp_s3;
    s32 temp_t1;
    s32 temp_t6;
    s32 temp_t7;
    s32 temp_t9;
    s32 temp_v1_4;
    s32 var_a0_2;
    s32 var_a0_4;
    s32 var_a0_7;
    s32 var_a0_8;
    s32 var_a1_3;
    s32 var_s1;
    s32 var_t3;
    s32 var_t4;
    s32 var_t7;
    s32 var_t8;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    u16 temp_v1_2;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_6;
    void *temp_a0_7;
    void *temp_a0_8;
    void *temp_a1_5;
    void *temp_a1_6;
    void *temp_a1_7;
    void *temp_a1_8;
    void *temp_a1_9;
    void *temp_a2_2;
    void *temp_a2_3;
    void *temp_a2_4;
    void *temp_a2_5;
    void *temp_a2_6;
    void *temp_a2_7;
    void *temp_v0_10;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    void *var_a0_3;
    void *var_a0_5;
    void *var_a1;

    sp14 = 0;
    temp_v1 = (((Rec_func_80134448_D_800C4FB4 *) D_800C4FB4)->m4);
    if (temp_v1 != 0) {
        temp_v0 = (((Rec_func_80134448_D_800C4FB4 *) D_800C4FB4)->m6);
        if ((temp_v0 != 0) && (arg0 != arg2) && (arg1 != arg3)) {
            temp_ft1 = (arg7 - arg5) * (f32) temp_v0;
            temp_ft0 = *(f32 *)0x13B970;
            temp_a2 = (arg3 - arg1) + 1;
            var_s1 = (s32) (temp_ft1 * temp_ft0) / temp_a2;
            D_800C4FC4 = 0;
            temp_t2 = (((Rec_func_80134448_D_800C4FB4 *) D_800C4FB4)->m8);
            sp4 = (s32) ((arg6 - arg4) * (f32) temp_v1 * temp_ft0) / (s32) ((arg2 - arg0) + 1);
            if ((s32) temp_ft1 == 0) {
                sp0 = 0x400;
            } else {
                sp0 = (s32) ((f32) (temp_a2 << 0xA) / temp_ft1);
            }
            temp_t6 = arg1 << 0xA;
            arg0 <<= 0xA;
            arg2 <<= 0xA;
            sp10 = (s32) (arg5 * (f32) temp_v0 * *(f32 *)0x13B974);
            temp_s3 = arg3 << 0xA;
            if (D_800C4FC8 != 8) {
                if (D_800C4FC8 < 9) {
                    if (D_800C4FC8 != 4) {
                        sp8 = 0;
                        goto block_20;
                    }
                    temp_v1_2 = (u16) (((Rec_func_80134448_D_800C4FB4 *) D_800C4FB4)->m8);
                    sp8 = (s32) ((s16) temp_v1_2 + ((u32) (temp_v1_2 << 0x10) >> 0x1F)) >> 1;
                    var_s2 = (0x1000 / (s16) temp_v1_2) & ~1;
                } else if (D_800C4FC8 != 0x10) {
                    if (D_800C4FC8 != 0x18) {
                        sp8 = 0;
block_20:
                        var_s2 = 0;
                    } else {
                        temp_v0_2 = (((Rec_func_80134448_D_800C4FB4 *) D_800C4FB4)->m8);
                        var_v1 = 0x400 / temp_v0_2;
                        var_v0 = temp_v0_2 * 4;
                        goto block_18;
                    }
                } else {
                    temp_v0_3 = (((Rec_func_80134448_D_800C4FB4 *) D_800C4FB4)->m8);
                    var_v1 = 0x800 / temp_v0_3;
                    var_v0 = temp_v0_3 * 2;
block_18:
                    sp8 = var_v0;
                    goto block_19;
                }
            } else {
                temp_v0_4 = (((Rec_func_80134448_D_800C4FB4 *) D_800C4FB4)->m8);
                var_v1 = 0x800 / temp_v0_4;
                sp8 = (s32) temp_v0_4;
block_19:
                var_s2 = var_v1 & ~1;
            }
            temp_v1_3 = (((Rec_func_80134448_D_800C4FB4 *) D_800C4FB4)->m6);
            if (temp_v1_3 < var_s2) {
                var_s2 = temp_v1_3;
            }
            temp_fv1 = *(f32 *)0x13B978;
            sp28 = (s32) temp_v1_3;
            spC = (s32) (arg4 * (f32) temp_v1 * temp_fv1);
            var_t8 = 0;
            if (temp_v1_3 >= 0) {
                temp_s0 = var_s2 - 1;
                temp_lo = temp_t2 * var_s2;
                temp_ft3 = *(f32 *)0x13B97C;
                temp_fa0 = *(f32 *)0x13B980;
                temp_t9 = ((((temp_t2 - 1) * 4) & 0xFFF) << 0xC) | ((temp_s0 * 4) & 0xFFF);
                sp2C = 0x07080200;
                sp18 = temp_s0;
                sp20 = (s32) (temp_lo + 3) >> 2;
                sp1C = temp_lo;
                sp24 = (s32) (temp_lo + 1) >> 1;
                do {
                    temp_a1 = var_t8 * sp8;
                    temp_lo_2 = sp0 * ((var_t8 << 0xA) - sp10);
                    temp_v1_4 = var_t8 + var_s2;
                    var_t8 = temp_v1_4;
                    var_t7 = 0;
                    var_t3 = temp_t6 + (temp_lo_2 >> 0xA);
                    var_t4 = (temp_t6 + ((s32) (sp0 * ((temp_v1_4 << 0xA) - sp10)) >> 0xA)) - 0x400;
                    temp_t1 = (((Rec_func_80134448_D_800C4FB4 *) D_800C4FB4)->m18) + temp_a1;
                    if (var_t4 < var_t3) {
                        temp_t7 = var_t3;
                        var_t3 = var_t4;
                        var_t4 = temp_t7;
                        var_t7 = sp18 << 0xA;
                    }
                    if ((temp_s3 >= var_t3) && (var_t4 >= temp_t6)) {
                        if (var_t3 < temp_t6) {
                            temp_lo_3 = (temp_t6 - var_t3) * var_s1;
                            var_t3 = temp_t6;
                            var_t7 += temp_lo_3 >> 0xA;
                        }
                        if (temp_s3 < var_t4) {
                            var_t4 = temp_s3;
                        }
                        if (var_t8 >= sp28) {
                            if (temp_t6 < temp_s3) {
                                temp_ft1_2 = (f32) (sp28 - (var_t8 - var_s2));
                                temp_ft2 = temp_ft1_2 * temp_fv1;
                                temp_ft0_2 = (f32) (((var_t4 >> 0xA) - (var_t3 >> 0xA)) + 1);
                                var_s1 = (s32) ((temp_ft2 / temp_ft0_2) + temp_ft3);
                                var_fv1 = temp_ft0_2;
                                if (temp_ft1_2 < ((f32) var_s1 * temp_ft0_2 * temp_fa0)) {
                                    do {
                                        var_fv1 += *(f32 *)0x13B984;
                                        var_s1 = (s32) ((temp_ft2 / var_fv1) + temp_ft3);
                                    } while (temp_ft1_2 < ((f32) var_s1 * temp_ft0_2 * temp_fa0));
                                }
                            }
                        }
                        if (D_800C4FC0 == 0) {
                            if (D_800C4FC8 != 8) {
                                if (D_800C4FC8 < 9) {
                                    if (D_800C4FC8 != 4) {
                                        var_v0_2 = (var_t4 >> 8) + 4;
                                    } else {
                                        var_a0 = temp_t2;
                                        temp_v1_5 = gfxDlCursor + 8;
                                        (((Rec_func_80134448_D_800C5040 *) gfxDlCursor)->m0) = 0xFD500000;
                                        (((Rec_func_80134448_D_800C5040 *) gfxDlCursor)->m4) = temp_t1;
                                        temp_v0_5 = temp_v1_5 + 8;
                                        temp_a2_2 = temp_v1_5 + 0x10;
                                        (((Rec_func_80134448_D_800C5040 *) gfxDlCursor)->m8) = 0xF5500000;
                                        gfxDlCursor = temp_v1_5;
                                        gfxDlCursor = temp_v0_5;
                                        gfxDlCursor = temp_a2_2;
                                        (((Rec_func_80134448_temp_v1_5 *) temp_v1_5)->m8) = 0xE6000000;
                                        (((Rec_func_80134448_temp_v1_5 *) temp_v1_5)->m4) = sp2C;
                                        (((Rec_func_80134448_temp_v0_5 *) temp_v0_5)->m4) = 0;
                                        gfxDlCursor = temp_v1_5 + 0x18;
                                        (((Rec_func_80134448_temp_v1_5 *) temp_v1_5)->m10) = 0xF3000000;
                                        if (temp_t2 < 0) {
                                            var_a0 = temp_t2 + 0xF;
                                        }
                                        temp_a1_2 = var_a0 >> 4;
                                        var_v1_2 = 0x800;
                                        if (temp_a1_2 > 0) {
                                            var_v1_2 = temp_a1_2 + 0x7FF;
                                        }
                                        var_a0_2 = sp20 - 1;
                                        if (var_a0_2 >= 0x800) {
                                            var_a0_2 = 0x7FF;
                                        }
                                        temp_a0 = ((var_a0_2 & 0xFFF) << 0xC) | 0x07000000;
                                        if (temp_a1_2 > 0) {
                                            (((Rec_func_80134448_temp_a2_2 *) temp_a2_2)->m4) = (s32) (temp_a0 | ((var_v1_2 / temp_a1_2) & 0xFFF));
                                        } else {
                                            (((Rec_func_80134448_temp_a2_2 *) temp_a2_2)->m4) = (s32) (temp_a0 | (var_v1_2 & 0xFFF));
                                        }
                                        var_v1_3 = 0xF5400000;
                                        var_a0_3 = gfxDlCursor + 8;
                                        var_a1 = var_a0_3 + 8;
                                        (((Rec_func_80134448_D_800C5040 *) gfxDlCursor)->m0) = 0xE7000000;
                                        (((Rec_func_80134448_D_800C5040 *) gfxDlCursor)->m4) = 0;
                                        var_v0_3 = (temp_t2 >> 1) + 7;
                                        goto block_65;
                                    }
                                } else if (D_800C4FC8 != 0x10) {
                                    var_v0_2 = (var_t4 >> 8) + 4;
                                } else {
                                    var_a1_2 = temp_t2;
                                    temp_v1_6 = gfxDlCursor + 8;
                                    (((Rec_func_80134448_D_800C5040 *) gfxDlCursor)->m0) = 0xFD100000;
                                    temp_v0_6 = temp_v1_6 + 8;
                                    (((Rec_func_80134448_D_800C5040 *) gfxDlCursor)->m4) = temp_t1;
                                    temp_a2_3 = temp_v1_6 + 0x10;
                                    (((Rec_func_80134448_D_800C5040 *) gfxDlCursor)->m8) = 0xF5100000;
                                    gfxDlCursor = temp_v1_6;
                                    gfxDlCursor = temp_v0_6;
                                    gfxDlCursor = temp_a2_3;
                                    (((Rec_func_80134448_temp_v1_6 *) temp_v1_6)->m8) = 0xE6000000;
                                    (((Rec_func_80134448_temp_v1_6 *) temp_v1_6)->m4) = sp2C;
                                    (((Rec_func_80134448_temp_v0_6 *) temp_v0_6)->m4) = 0;
                                    gfxDlCursor = temp_v1_6 + 0x18;
                                    (((Rec_func_80134448_temp_v1_6 *) temp_v1_6)->m10) = 0xF3000000;
                                    if (temp_t2 < 0) {
                                        var_a1_2 = temp_t2 + 3;
                                    }
                                    temp_a1_3 = var_a1_2 >> 2;
                                    var_v1_4 = 0x800;
                                    if (temp_a1_3 > 0) {
                                        var_v1_4 = temp_a1_3 + 0x7FF;
                                    }
                                    var_a0_4 = sp1C - 1;
                                    if (var_a0_4 >= 0x800) {
                                        var_a0_4 = 0x7FF;
                                    }
                                    temp_a0_2 = ((var_a0_4 & 0xFFF) << 0xC) | 0x07000000;
                                    if (temp_a1_3 > 0) {
                                        (((Rec_func_80134448_temp_a2_3 *) temp_a2_3)->m4) = (s32) (temp_a0_2 | ((var_v1_4 / temp_a1_3) & 0xFFF));
                                    } else {
                                        (((Rec_func_80134448_temp_a2_3 *) temp_a2_3)->m4) = (s32) (temp_a0_2 | (var_v1_4 & 0xFFF));
                                    }
                                    temp_v1_7 = gfxDlCursor + 8;
                                    var_a0_5 = temp_v1_7 + 8;
                                    (((Rec_func_80134448_D_800C5040 *) gfxDlCursor)->m0) = 0xE7000000;
                                    (((Rec_func_80134448_D_800C5040 *) gfxDlCursor)->m4) = 0;
                                    (((Rec_func_80134448_D_800C5040 *) gfxDlCursor)->m8) = (s32) (((((s32) ((temp_t2 * 2) + 7) >> 3) & 0x1FF) << 9) | 0xF5100000);
                                    gfxDlCursor = temp_v1_7;
                                    gfxDlCursor = var_a0_5;
                                    (((Rec_func_80134448_temp_v1_7 *) temp_v1_7)->m4) = 0x80200;
                                    gfxDlCursor = temp_v1_7 + 0x10;
                                    (((Rec_func_80134448_temp_v1_7 *) temp_v1_7)->m8) = 0xF2000000;
                                    goto block_93;
                                }
                            } else {
                                var_a0_6 = temp_t2;
                                temp_v1_8 = gfxDlCursor + 8;
                                (((Rec_func_80134448_D_800C5040 *) gfxDlCursor)->m0) = 0xFD500000;
                                (((Rec_func_80134448_D_800C5040 *) gfxDlCursor)->m4) = temp_t1;
                                temp_v0_7 = temp_v1_8 + 8;
                                temp_a2_4 = temp_v1_8 + 0x10;
                                (((Rec_func_80134448_D_800C5040 *) gfxDlCursor)->m8) = 0xF5500000;
                                gfxDlCursor = temp_v1_8;
                                gfxDlCursor = temp_v0_7;
                                gfxDlCursor = temp_a2_4;
                                (((Rec_func_80134448_temp_v1_8 *) temp_v1_8)->m8) = 0xE6000000;
                                (((Rec_func_80134448_temp_v1_8 *) temp_v1_8)->m4) = sp2C;
                                (((Rec_func_80134448_temp_v0_7 *) temp_v0_7)->m4) = 0;
                                gfxDlCursor = temp_v1_8 + 0x18;
                                (((Rec_func_80134448_temp_v1_8 *) temp_v1_8)->m10) = 0xF3000000;
                                if (temp_t2 < 0) {
                                    var_a0_6 = temp_t2 + 7;
                                }
                                temp_a1_4 = var_a0_6 >> 3;
                                var_v1_5 = 0x800;
                                if (temp_a1_4 > 0) {
                                    var_v1_5 = temp_a1_4 + 0x7FF;
                                }
                                var_a0_7 = sp24 - 1;
                                if (var_a0_7 >= 0x800) {
                                    var_a0_7 = 0x7FF;
                                }
                                temp_a0_3 = ((var_a0_7 & 0xFFF) << 0xC) | 0x07000000;
                                if (temp_a1_4 > 0) {
                                    (((Rec_func_80134448_temp_a2_4 *) temp_a2_4)->m4) = (s32) (temp_a0_3 | ((var_v1_5 / temp_a1_4) & 0xFFF));
                                } else {
                                    (((Rec_func_80134448_temp_a2_4 *) temp_a2_4)->m4) = (s32) (temp_a0_3 | (var_v1_5 & 0xFFF));
                                }
                                var_v1_3 = 0xF5480000;
                                var_a0_3 = gfxDlCursor + 8;
                                var_a1 = var_a0_3 + 8;
                                (((Rec_func_80134448_D_800C5040 *) gfxDlCursor)->m0) = 0xE7000000;
                                (((Rec_func_80134448_D_800C5040 *) gfxDlCursor)->m4) = 0;
                                var_v0_3 = temp_t2 + 7;
block_65:
                                (((Rec_func_80134448_var_a0_3 *) var_a0_3)->m0) = (s32) ((((var_v0_3 >> 3) & 0x1FF) << 9) | var_v1_3);
                                gfxDlCursor = var_a0_3;
                                gfxDlCursor = var_a1;
                                (((Rec_func_80134448_var_a0_3 *) var_a0_3)->m4) = 0x80200;
                                gfxDlCursor = var_a0_3 + 0x10;
                                (((Rec_func_80134448_var_a0_3 *) var_a0_3)->m8) = 0xF2000000;
                                (((Rec_func_80134448_var_a1 *) var_a1)->m4) = temp_t9;
                                goto block_94;
                            }
                        } else if (D_800C4FC8 != 8) {
                            if (D_800C4FC8 < 9) {
                                if (D_800C4FC8 != 4) {
                                    var_v0_2 = (var_t4 >> 8) + 4;
                                } else {
                                    var_v1_6 = sp20 - 1;
                                    temp_a2_5 = gfxDlCursor + 8;
                                    (((Rec_func_80134448_D_800C5040 *) gfxDlCursor)->m0) = 0xFD500000;
                                    (((Rec_func_80134448_D_800C5040 *) gfxDlCursor)->m4) = temp_t1;
                                    temp_v0_8 = temp_a2_5 + 8;
                                    temp_a0_4 = temp_a2_5 + 0x10;
                                    (((Rec_func_80134448_D_800C5040 *) gfxDlCursor)->m8) = 0xF5500000;
                                    temp_a1_5 = temp_a2_5 + 0x18;
                                    gfxDlCursor = temp_a2_5;
                                    gfxDlCursor = temp_v0_8;
                                    gfxDlCursor = temp_a0_4;
                                    (((Rec_func_80134448_temp_a2_5 *) temp_a2_5)->m8) = 0xE6000000;
                                    gfxDlCursor = temp_a1_5;
                                    (((Rec_func_80134448_temp_a2_5 *) temp_a2_5)->m4) = sp2C;
                                    (((Rec_func_80134448_temp_v0_8 *) temp_v0_8)->m4) = 0;
                                    (((Rec_func_80134448_temp_a2_5 *) temp_a2_5)->m10) = 0xF3000000;
                                    if (var_v1_6 >= 0x800) {
                                        var_v1_6 = 0x7FF;
                                    }
                                    (((Rec_func_80134448_temp_a0_4 *) temp_a0_4)->m4) = (s32) (((var_v1_6 & 0xFFF) << 0xC) | 0x07000000);
                                    temp_a0_5 = temp_a2_5 + 0x20;
                                    (((Rec_func_80134448_temp_a2_5 *) temp_a2_5)->m18) = 0xE7000000;
                                    (((Rec_func_80134448_temp_a1_5 *) temp_a1_5)->m4) = 0;
                                    temp_a1_6 = temp_a2_5 + 0x28;
                                    (((Rec_func_80134448_temp_a2_5 *) temp_a2_5)->m20) = (s32) (((((s32) ((temp_t2 >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5400000);
                                    gfxDlCursor = temp_a0_5;
                                    gfxDlCursor = temp_a1_6;
                                    (((Rec_func_80134448_temp_a0_5 *) temp_a0_5)->m4) = 0x80200;
                                    gfxDlCursor = temp_a2_5 + 0x30;
                                    (((Rec_func_80134448_temp_a2_5 *) temp_a2_5)->m28) = 0xF2000000;
                                    (((Rec_func_80134448_temp_a1_6 *) temp_a1_6)->m4) = temp_t9;
                                    goto block_94;
                                }
                            } else if (D_800C4FC8 != 0x10) {
                                var_v0_2 = (var_t4 >> 8) + 4;
                            } else {
                                var_a0_8 = sp1C - 1;
                                temp_a1_7 = gfxDlCursor + 8;
                                (((Rec_func_80134448_D_800C5040 *) gfxDlCursor)->m0) = 0xFD100000;
                                temp_v0_9 = temp_a1_7 + 8;
                                (((Rec_func_80134448_D_800C5040 *) gfxDlCursor)->m4) = temp_t1;
                                temp_v1_9 = temp_a1_7 + 0x10;
                                (((Rec_func_80134448_D_800C5040 *) gfxDlCursor)->m8) = 0xF5100000;
                                temp_a2_6 = temp_a1_7 + 0x18;
                                gfxDlCursor = temp_a1_7;
                                gfxDlCursor = temp_v0_9;
                                gfxDlCursor = temp_v1_9;
                                (((Rec_func_80134448_temp_a1_7 *) temp_a1_7)->m8) = 0xE6000000;
                                gfxDlCursor = temp_a2_6;
                                (((Rec_func_80134448_temp_a1_7 *) temp_a1_7)->m4) = sp2C;
                                (((Rec_func_80134448_temp_v0_9 *) temp_v0_9)->m4) = 0;
                                (((Rec_func_80134448_temp_a1_7 *) temp_a1_7)->m10) = 0xF3000000;
                                if (var_a0_8 >= 0x800) {
                                    var_a0_8 = 0x7FF;
                                }
                                (((Rec_func_80134448_temp_v1_9 *) temp_v1_9)->m4) = (s32) (((var_a0_8 & 0xFFF) << 0xC) | 0x07000000);
                                temp_v1_10 = temp_a1_7 + 0x20;
                                var_a0_5 = temp_a1_7 + 0x28;
                                (((Rec_func_80134448_temp_a1_7 *) temp_a1_7)->m18) = 0xE7000000;
                                (((Rec_func_80134448_temp_a2_6 *) temp_a2_6)->m4) = 0;
                                (((Rec_func_80134448_temp_a1_7 *) temp_a1_7)->m20) = (s32) (((((s32) ((temp_t2 * 2) + 7) >> 3) & 0x1FF) << 9) | 0xF5100000);
                                gfxDlCursor = temp_v1_10;
                                gfxDlCursor = var_a0_5;
                                (((Rec_func_80134448_temp_v1_10 *) temp_v1_10)->m4) = 0x80200;
                                gfxDlCursor = temp_a1_7 + 0x30;
                                (((Rec_func_80134448_temp_a1_7 *) temp_a1_7)->m28) = 0xF2000000;
block_93:
                                (((Rec_func_80134448_var_a0_5 *) var_a0_5)->m4) = temp_t9;
                                goto block_94;
                            }
                        } else {
                            if (sp14 == 0) {
                                sp14 = 1;
                                temp_v0_10 = gfxDlCursor;
                                temp_a0_6 = gfxDlCursor + 8;
                                (((Rec_func_80134448_temp_v0_10 *) temp_v0_10)->m0) = 0xF5500000;
                                temp_a1_8 = temp_a0_6 + 8;
                                gfxDlCursor = temp_a0_6;
                                gfxDlCursor = temp_a1_8;
                                (((Rec_func_80134448_temp_v0_10 *) temp_v0_10)->m4) = sp2C;
                                temp_v1_11 = temp_a0_6 + 0x10;
                                (((Rec_func_80134448_D_800C5040 *) gfxDlCursor)->m8) = (s32) (((((s32) (temp_t2 + 7) >> 3) & 0x1FF) << 9) | 0xF5480000);
                                (((Rec_func_80134448_temp_a0_6 *) temp_a0_6)->m4) = 0x80200;
                                gfxDlCursor = temp_v1_11;
                                (((Rec_func_80134448_temp_a0_6 *) temp_a0_6)->m8) = 0xF2000000;
                                (((Rec_func_80134448_temp_a1_8 *) temp_a1_8)->m4) = temp_t9;
                                gfxDlCursor = temp_a0_6 + 0x18;
                                (((Rec_func_80134448_temp_a0_6 *) temp_a0_6)->m10) = 0xE7000000;
                                (((Rec_func_80134448_temp_v1_11 *) temp_v1_11)->m4) = 0;
                            }
                            var_a1_3 = sp24 - 1;
                            temp_v1_12 = gfxDlCursor + 8;
                            temp_a0_7 = temp_v1_12 + 8;
                            (((Rec_func_80134448_D_800C5040 *) gfxDlCursor)->m4) = 0;
                            (((Rec_func_80134448_D_800C5040 *) gfxDlCursor)->m0) = 0xE6000000;
                            gfxDlCursor = temp_v1_12;
                            gfxDlCursor = temp_a0_7;
                            gfxDlCursor = temp_v1_12 + 0x10;
                            (((Rec_func_80134448_D_800C5040 *) gfxDlCursor)->m8) = 0xFD500000;
                            (((Rec_func_80134448_temp_v1_12 *) temp_v1_12)->m4) = temp_t1;
                            (((Rec_func_80134448_temp_v1_12 *) temp_v1_12)->m8) = 0xF3000000;
                            if (var_a1_3 >= 0x800) {
                                var_a1_3 = 0x7FF;
                            }
                            (((Rec_func_80134448_temp_a0_7 *) temp_a0_7)->m4) = (s32) (((var_a1_3 & 0xFFF) << 0xC) | 0x07000000);
block_94:
                            var_v0_2 = (var_t4 >> 8) + 4;
                        }
                        temp_a2_7 = gfxDlCursor;
                        temp_a1_9 = gfxDlCursor + 8;
                        (((Rec_func_80134448_temp_a2_7 *) temp_a2_7)->m0) = (s32) (((((arg2 >> 8) + 4) & 0xFFF) << 0xC) | ((var_v0_2 & 0xFFF) | 0xE4000000));
                        temp_a0_8 = temp_a1_9 + 8;
                        gfxDlCursor = temp_a1_9;
                        gfxDlCursor = temp_a0_8;
                        (((Rec_func_80134448_temp_a2_7 *) temp_a2_7)->m4) = (s32) ((((arg0 >> 8) & 0xFFF) << 0xC) | ((var_t3 >> 8) & 0xFFF));
                        (((Rec_func_80134448_D_800C5040 *) gfxDlCursor)->m8) = 0xE1000000;
                        gfxDlCursor = temp_a1_9 + 0x10;
                        (((Rec_func_80134448_temp_a1_9 *) temp_a1_9)->m4) = (s32) (((spC >> 5) << 0x10) | ((var_t7 >> 5) & 0xFFFF));
                        (((Rec_func_80134448_temp_a1_9 *) temp_a1_9)->m8) = 0xF1000000;
                        (((Rec_func_80134448_temp_a0_8 *) temp_a0_8)->m4) = (s32) ((sp4 << 0x10) | (var_s1 & 0xFFFF));
                    }
                } while (sp28 >= var_t8);
            }
        }
    }
}
