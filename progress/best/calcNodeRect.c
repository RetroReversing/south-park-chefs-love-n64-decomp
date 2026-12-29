/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
extern s32 D_80041158;
extern s32 D_8004115C;

typedef struct {
    char pad0[0x10];
    u8 m10;
    char pad11[0x1];
    u16 m12;
    s16 m14;
    s16 m16;
    u16 m18;
    u16 m1A;
    s16 m1C;
    s16 m1E;
    f32 m20;
    f32 m24;
} Rec_func_80201608_arg2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    f32 mC;
    f32 m10;
    u8 m14;
    char pad15[0x3];
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
} Rec_func_80201608_arg3;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_80201608_arg0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_80201608_arg1;

s32 calcNodeRect(void *arg0, void *arg1, void *arg2, void *arg3) {
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_ft0;
    f32 temp_ft2;
    f32 temp_ft4;
    f32 temp_fv0;
    f32 temp_fv1;
    s16 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_ft5;
    s32 temp_ft5_2;
    s32 temp_ft5_3;
    s32 temp_ft5_4;
    s32 temp_t0;
    s32 temp_t5;
    s32 temp_t6;
    s32 temp_t7;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_t2;
    s32 var_t3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    u16 temp_a0;
    u16 temp_v0;

    temp_a0 = (((Rec_func_80201608_arg2 *) arg2)->m12);
    temp_t0 = (((Rec_func_80201608_arg3 *) arg3)->m8);
    temp_fa1 = (((Rec_func_80201608_arg3 *) arg3)->mC);
    temp_ft4 = (((Rec_func_80201608_arg3 *) arg3)->m10);
    temp_t5 = temp_a0 & 0x400 & 0xFFFF;
    temp_t6 = (s32) ((((Rec_func_80201608_arg2 *) arg2)->m18) << 0x10) >> 0x11;
    temp_t7 = (s32) ((((Rec_func_80201608_arg2 *) arg2)->m1A) << 0x10) >> 0x11;
    if (!(temp_t0 & 0x4000)) {
        (((Rec_func_80201608_arg3 *) arg3)->m8) = (s32) (temp_t0 | (temp_a0 & 0x140));
    }
    (((Rec_func_80201608_arg3 *) arg3)->m8) = (s32) ((((Rec_func_80201608_arg3 *) arg3)->m8) | ((((Rec_func_80201608_arg2 *) arg2)->m12) & 0x609));
    if ((u8) (((Rec_func_80201608_arg2 *) arg2)->m10) < 0xFFU) {
        (((Rec_func_80201608_arg3 *) arg3)->m14) = (u8) (((((Rec_func_80201608_arg3 *) arg3)->m14) * (((Rec_func_80201608_arg2 *) arg2)->m10)) / 255);
    }
    if ((((Rec_func_80201608_arg3 *) arg3)->m8) & 1) {
        (((Rec_func_80201608_arg3 *) arg3)->m14) = (u8) ((u8) (((Rec_func_80201608_arg3 *) arg3)->m14) >> 1);
    }
    var_v0 = 0;
    if ((((Rec_func_80201608_arg3 *) arg3)->m14) != 0) {
        if (!((((Rec_func_80201608_arg2 *) arg2)->m12) & 8)) {
            return 0;
        }
        temp_fv1 = *(f32 *)0x20A830;
        if (((((Rec_func_80201608_arg3 *) arg3)->mC) != temp_fv1) || ((((Rec_func_80201608_arg3 *) arg3)->m10) != temp_fv1) || ((((Rec_func_80201608_arg2 *) arg2)->m20) != temp_fv1) || ((((Rec_func_80201608_arg2 *) arg2)->m24) != temp_fv1)) {
            temp_fa0 = *(f32 *)0x20A834;
            temp_fv0 = (((Rec_func_80201608_arg3 *) arg3)->mC);
            (((Rec_func_80201608_arg3 *) arg3)->mC) = (f32) (temp_fv0 * (((Rec_func_80201608_arg2 *) arg2)->m20));
            temp_ft2 = (((Rec_func_80201608_arg3 *) arg3)->m10) * (((Rec_func_80201608_arg2 *) arg2)->m24);
            temp_ft0 = ((f32) ((((Rec_func_80201608_arg2 *) arg2)->m16) + (((Rec_func_80201608_arg2 *) arg2)->m1E)) + ((f32) (s16) (((Rec_func_80201608_arg2 *) arg2)->m1A) * temp_fa0) + 0.0f) * (((Rec_func_80201608_arg3 *) arg3)->m10);
            (((Rec_func_80201608_arg3 *) arg3)->m10) = temp_ft2;
            temp_ft5 = (s32) (((f32) ((((Rec_func_80201608_arg2 *) arg2)->m14) + (((Rec_func_80201608_arg2 *) arg2)->m1C)) + ((f32) (s16) (((Rec_func_80201608_arg2 *) arg2)->m18) * temp_fa0) + 0.0f) * temp_fv0);
            temp_ft5_2 = (s32) temp_ft0;
            var_t2 = (s32) (((f32) (s16) (((Rec_func_80201608_arg2 *) arg2)->m18) * (((Rec_func_80201608_arg3 *) arg3)->mC) * temp_fa0) + 0.0f);
            (((Rec_func_80201608_arg0 *) arg0)->m0) = (s32) ((temp_ft5 - var_t2) + (((Rec_func_80201608_arg3 *) arg3)->m0));
            var_t3 = (s32) (((f32) (s16) (((Rec_func_80201608_arg2 *) arg2)->m1A) * temp_ft2 * temp_fa0) + 0.0f);
            (((Rec_func_80201608_arg0 *) arg0)->m4) = (s32) (temp_ft5 + var_t2 + (((Rec_func_80201608_arg3 *) arg3)->m0));
            (((Rec_func_80201608_arg0 *) arg0)->m8) = (s32) ((temp_ft5_2 - var_t3) + (((Rec_func_80201608_arg3 *) arg3)->m4));
            (((Rec_func_80201608_arg0 *) arg0)->mC) = (s32) (temp_ft5_2 + var_t3 + (((Rec_func_80201608_arg3 *) arg3)->m4));
        } else {
            (((Rec_func_80201608_arg0 *) arg0)->m0) = (s32) ((((Rec_func_80201608_arg3 *) arg3)->m0) + (((Rec_func_80201608_arg2 *) arg2)->m14) + (((Rec_func_80201608_arg2 *) arg2)->m1C));
            (((Rec_func_80201608_arg0 *) arg0)->m8) = (s32) ((((Rec_func_80201608_arg3 *) arg3)->m4) + (((Rec_func_80201608_arg2 *) arg2)->m16) + (((Rec_func_80201608_arg2 *) arg2)->m1E));
            (((Rec_func_80201608_arg0 *) arg0)->m4) = (s32) (((((Rec_func_80201608_arg0 *) arg0)->m0) + (s16) (((Rec_func_80201608_arg2 *) arg2)->m18)) - 1);
            (((Rec_func_80201608_arg0 *) arg0)->mC) = (s32) (((((Rec_func_80201608_arg0 *) arg0)->m8) + (s16) (((Rec_func_80201608_arg2 *) arg2)->m1A)) - 1);
            var_t2 = (s32) ((((Rec_func_80201608_arg2 *) arg2)->m18) << 0x10) >> 0x11;
            var_t3 = (s32) ((((Rec_func_80201608_arg2 *) arg2)->m1A) << 0x10) >> 0x11;
        }
        temp_a0_2 = (((Rec_func_80201608_arg2 *) arg2)->m14);
        temp_v0 = (((Rec_func_80201608_arg2 *) arg2)->m1A);
        temp_ft5_3 = (s32) (((f32) (temp_a0_2 + ((s16) (((Rec_func_80201608_arg2 *) arg2)->m18) / 2)) + 0.0f) * temp_fa1);
        temp_ft5_4 = (s32) (((f32) ((((Rec_func_80201608_arg2 *) arg2)->m16) + ((s16) temp_v0 / 2)) + 0.0f) * temp_ft4);
        if (temp_a0 & 0x800 & 0xFFFF) {
            if (temp_t5 != 0) {
                (((Rec_func_80201608_arg1 *) arg1)->m0) = (s32) (((Rec_func_80201608_arg0 *) arg0)->m0);
                (((Rec_func_80201608_arg1 *) arg1)->m4) = (s32) (((Rec_func_80201608_arg0 *) arg0)->m4);
                (((Rec_func_80201608_arg1 *) arg1)->m8) = (s32) (((Rec_func_80201608_arg0 *) arg0)->m8);
                (((Rec_func_80201608_arg1 *) arg1)->mC) = (s32) (((Rec_func_80201608_arg0 *) arg0)->mC);
            } else {
                (((Rec_func_80201608_arg1 *) arg1)->m0) = (s32) ((temp_ft5_3 - var_t2) + (((Rec_func_80201608_arg3 *) arg3)->m0));
                (((Rec_func_80201608_arg1 *) arg1)->m8) = (s32) ((temp_ft5_4 - var_t3) + (((Rec_func_80201608_arg3 *) arg3)->m4));
                (((Rec_func_80201608_arg1 *) arg1)->m4) = (s32) (temp_ft5_3 + var_t2 + (((Rec_func_80201608_arg3 *) arg3)->m0));
                var_v0_2 = temp_ft5_4 + var_t3 + (((Rec_func_80201608_arg3 *) arg3)->m4);
                goto block_29;
            }
        } else {
            if (temp_t5 == 0) {
                if (temp_fa1 != *(f32 *)0x20A838) {
                    var_v0_3 = (s32) ((f32) temp_a0_2 * temp_fa1) + (((Rec_func_80201608_arg3 *) arg3)->m0);
                } else {
                    var_v0_3 = temp_a0_2 + (((Rec_func_80201608_arg3 *) arg3)->m0);
                }
                (((Rec_func_80201608_arg1 *) arg1)->m0) = var_v0_3;
                (((Rec_func_80201608_arg1 *) arg1)->m4) = (s32) ((((Rec_func_80201608_arg1 *) arg1)->m0) + (s16) (((Rec_func_80201608_arg2 *) arg2)->m18));
                if (temp_ft4 != *(f32 *)0x20A83C) {
                    var_v0_4 = (s32) ((f32) (((Rec_func_80201608_arg2 *) arg2)->m16) * temp_ft4) + (((Rec_func_80201608_arg3 *) arg3)->m4);
                } else {
                    var_v0_4 = (((Rec_func_80201608_arg2 *) arg2)->m16) + (((Rec_func_80201608_arg3 *) arg3)->m4);
                }
                (((Rec_func_80201608_arg1 *) arg1)->m8) = var_v0_4;
                var_v0_2 = (((Rec_func_80201608_arg1 *) arg1)->m8) + (s16) (((Rec_func_80201608_arg2 *) arg2)->m1A);
            } else {
                (((Rec_func_80201608_arg1 *) arg1)->m0) = (s32) ((temp_ft5_3 - temp_t6) + (((Rec_func_80201608_arg2 *) arg2)->m1C) + (((Rec_func_80201608_arg3 *) arg3)->m0));
                (((Rec_func_80201608_arg1 *) arg1)->m8) = (s32) ((temp_ft5_4 - temp_t7) + (((Rec_func_80201608_arg2 *) arg2)->m1E) + (((Rec_func_80201608_arg3 *) arg3)->m4));
                (((Rec_func_80201608_arg1 *) arg1)->m4) = (s32) (temp_ft5_3 + temp_t6 + (((Rec_func_80201608_arg2 *) arg2)->m1C) + (((Rec_func_80201608_arg3 *) arg3)->m0));
                var_v0_2 = temp_ft5_4 + temp_t7 + (((Rec_func_80201608_arg2 *) arg2)->m1E) + (((Rec_func_80201608_arg3 *) arg3)->m4);
            }
block_29:
            (((Rec_func_80201608_arg1 *) arg1)->mC) = var_v0_2;
        }
        temp_v1 = (((Rec_func_80201608_arg1 *) arg1)->m0);
        if (temp_v1 >= 0) {
            if (D_80041158 < temp_v1) {
                goto block_32;
            }
            goto block_34;
        }
        (((Rec_func_80201608_arg1 *) arg1)->m0) = 0;
block_34:
        temp_a0_3 = (((Rec_func_80201608_arg1 *) arg1)->m4);
        var_v0 = 0;
        if (temp_a0_3 >= 0) {
            if (D_80041158 < temp_a0_3) {
                (((Rec_func_80201608_arg1 *) arg1)->m4) = (s32) D_80041158;
            }
            temp_v1_2 = (((Rec_func_80201608_arg1 *) arg1)->m8);
            if (temp_v1_2 >= 0) {
                if (D_8004115C < temp_v1_2) {
                    return 0;
                }
                goto block_41;
            }
            (((Rec_func_80201608_arg1 *) arg1)->m8) = 0;
block_41:
            temp_a0_4 = (((Rec_func_80201608_arg1 *) arg1)->mC);
            if (temp_a0_4 >= 0) {
                if (D_8004115C < temp_a0_4) {
                    (((Rec_func_80201608_arg1 *) arg1)->mC) = (s32) D_8004115C;
                }
                temp_v1_3 = (((Rec_func_80201608_arg1 *) arg1)->m0);
                if (temp_v1_3 >= (((Rec_func_80201608_arg1 *) arg1)->m4)) {
                    (((Rec_func_80201608_arg1 *) arg1)->m4) = (s32) (temp_v1_3 + 1);
                }
                temp_v1_4 = (((Rec_func_80201608_arg1 *) arg1)->m8);
                if (temp_v1_4 >= (((Rec_func_80201608_arg1 *) arg1)->mC)) {
                    (((Rec_func_80201608_arg1 *) arg1)->mC) = (s32) (temp_v1_4 + 1);
                }
                (((Rec_func_80201608_arg3 *) arg3)->m0) = (s32) (((Rec_func_80201608_arg0 *) arg0)->m0);
                var_v0 = 1;
                (((Rec_func_80201608_arg3 *) arg3)->m4) = (s32) (((Rec_func_80201608_arg0 *) arg0)->m8);
                (((Rec_func_80201608_arg3 *) arg3)->m18) = (s32) (((Rec_func_80201608_arg0 *) arg0)->m0);
                (((Rec_func_80201608_arg3 *) arg3)->m1C) = (s32) (((Rec_func_80201608_arg0 *) arg0)->m4);
                (((Rec_func_80201608_arg3 *) arg3)->m20) = (s32) (((Rec_func_80201608_arg0 *) arg0)->m8);
                (((Rec_func_80201608_arg3 *) arg3)->m24) = (s32) (((Rec_func_80201608_arg0 *) arg0)->mC);
                /* Duplicate return node #49. Try simplifying control flow for better match */
                return var_v0;
            }
block_32:
            return 0;
        }
        /* Duplicate return node #49. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
