/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
s32 getPixelFormatWord(u8 *); /* matched callee */
s32 isPixelFormatFlagSet(u8 *); /* matched callee */
s32 setTextureImageForMode(s32, s32); /* matched callee */
extern u8 *D_800C4FB4;
extern s32 D_800C4FB8;
extern s32 D_800C4FBC;
extern s32 D_800C4FC0;
extern s32 D_800C4FC4;
extern s32 D_800C4FC8;
extern s32 D_800C4FCC;
extern s32 D_800C4FD0;
extern s32 *gfxDlCursor;

typedef struct {
    char pad0[0x4];
    s16 m4;
    s16 m6;
    char pad8[0x4];
    s32 mC;
    s32 m10;
} Rec_func_801319BC_arg0;
typedef struct {
    u8 m0;
    char pad1[0x7];
    s16 m8;
    s16 mA;
    char padC[0x8];
    s32 m14;
    s32 m18;
} Rec_func_801319BC_D_800C4FB4;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_801319BC_D_800C5040;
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
} Rec_func_801319BC_temp_t0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801319BC_temp_a2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801319BC_temp_a1;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801319BC_temp_a0_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801319BC_temp_v1_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801319BC_temp_a2_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_801319BC_var_a0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801319BC_temp_a1_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801319BC_temp_a0_5;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801319BC_temp_v1_4;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801319BC_temp_a2_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801319BC_var_t0;

void func_801319BC(u8 *arg0, u32 arg1, u32 arg2) {
    s16 temp_a0_3;
    s16 temp_a0_4;
    s16 temp_a0_6;
    s16 temp_a0_7;
    s16 var_a3;
    s16 var_a3_2;
    s16 var_v0;
    s16 var_v0_3;
    s16 var_v0_4;
    s32 *temp_a0_2;
    s32 *temp_a0_5;
    s32 *temp_a1;
    s32 *temp_a1_2;
    s32 *temp_a2;
    s32 *temp_a2_2;
    s32 *temp_a2_3;
    s32 *temp_t0;
    s32 *temp_v1_3;
    s32 *temp_v1_4;
    s32 *var_a0;
    s32 *var_t0;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_v0_2;
    s32 var_v0_5;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    u8 temp_v1_2;

    if (arg0 == NULL) {
        D_800C4FB8 = 0;
        D_800C4FBC = 0;
        D_800C4FB4 = NULL;
        D_800C4FC0 = 0;
        D_800C4FC4 = 0;
        D_800C4FCC = 0;
        return;
    }
    D_800C4FC4 = 0;
    D_800C4FB4 = arg0;
    D_800C4FB8 = (s32) (((Rec_func_801319BC_arg0 *) arg0)->m4);
    D_800C4FBC = (s32) (((Rec_func_801319BC_arg0 *) arg0)->m6);
    D_800C4FC8 = getPixelFormatWord(arg0);
    D_800C4FCC = isPixelFormatFlagSet(D_800C4FB4);
    temp_v1 = (((Rec_func_801319BC_arg0 *) arg0)->m10);
    temp_a0 = (((Rec_func_801319BC_arg0 *) arg0)->mC);
    D_800C4FC0 = 0;
    if ((temp_v1 > 0) && (temp_a0 >= 0x801)) {
        D_800C4FC0 = 1;
    }
    if (temp_v1 == 0) {
        if (temp_a0 >= 0x1001) {
            D_800C4FC0 = 1;
        }
    }
    setTextureImageForMode(D_800C4FC8, (((Rec_func_801319BC_D_800C4FB4 *) D_800C4FB4)->m14));
    D_800C4FD0 = 0;
    temp_t0 = gfxDlCursor + 8;
    (((Rec_func_801319BC_D_800C5040 *) gfxDlCursor)->m0) = 0xFA000000;
    temp_a2 = temp_t0 + 8;
    (((Rec_func_801319BC_D_800C5040 *) gfxDlCursor)->m4) = (s32) (((0xFFFFFF & arg1) << 8) | (arg1 >> 0x18));
    (((Rec_func_801319BC_D_800C5040 *) gfxDlCursor)->m8) = 0xFB000000;
    gfxDlCursor = temp_t0;
    gfxDlCursor = temp_a2;
    (((Rec_func_801319BC_temp_t0 *) temp_t0)->m4) = (s32) (((0xFFFFFF & arg2) << 8) | (arg2 >> 0x18));
    temp_v1_2 = (((Rec_func_801319BC_D_800C4FB4 *) D_800C4FB4)->m0);
    if (temp_v1_2 != 0x22) {
        if (temp_v1_2 == 0x23) {
            temp_a1 = temp_t0 + 0x10;
            temp_a0_2 = temp_t0 + 0x18;
            D_800C4FD0 = 1;
            (((Rec_func_801319BC_temp_t0 *) temp_t0)->m8) = 0xE3001001;
            temp_v1_3 = temp_t0 + 0x20;
            (((Rec_func_801319BC_temp_a2 *) temp_a2)->m4) = 0;
            (((Rec_func_801319BC_temp_t0 *) temp_t0)->m10) = 0xFD900000;
            temp_a2_2 = temp_t0 + 0x28;
            gfxDlCursor = temp_a1;
            gfxDlCursor = temp_a0_2;
            gfxDlCursor = temp_v1_3;
            gfxDlCursor = temp_a2_2;
            (((Rec_func_801319BC_temp_a1 *) temp_a1)->m4) = (s32) (((Rec_func_801319BC_D_800C4FB4 *) D_800C4FB4)->m18);
            (((Rec_func_801319BC_temp_t0 *) temp_t0)->m18) = 0xF5900000;
            (((Rec_func_801319BC_temp_a0_2 *) temp_a0_2)->m4) = 0x07080200;
            (((Rec_func_801319BC_temp_t0 *) temp_t0)->m20) = 0xE6000000;
            (((Rec_func_801319BC_temp_v1_3 *) temp_v1_3)->m4) = 0;
            (((Rec_func_801319BC_temp_t0 *) temp_t0)->m28) = 0xF3000000;
            temp_a0_3 = (((Rec_func_801319BC_D_800C4FB4 *) D_800C4FB4)->m8);
            gfxDlCursor = temp_t0 + 0x30;
            var_v0 = temp_a0_3;
            if (temp_a0_3 < 0) {
                var_v0 = temp_a0_3 + 7;
            }
            temp_v0 = var_v0 >> 3;
            var_a1 = 0x800;
            if (temp_v0 > 0) {
                var_a1 = temp_v0 + 0x7FF;
            }
            temp_a0_4 = (((Rec_func_801319BC_D_800C4FB4 *) D_800C4FB4)->m8);
            var_v1 = ((s32) ((temp_a0_4 * (((Rec_func_801319BC_D_800C4FB4 *) D_800C4FB4)->mA)) + 1) >> 1) - 1;
            if (var_v1 >= 0x800) {
                var_v1 = 0x7FF;
            }
            var_a3 = temp_a0_4;
            if (temp_a0_4 < 0) {
                var_a3 = temp_a0_4 + 7;
            }
            temp_v0_2 = var_a3 >> 3;
            if (temp_v0_2 <= 0) {
                var_v0_2 = var_a1 & 0xFFF;
            } else {
                var_v0_2 = (var_a1 / temp_v0_2) & 0xFFF;
            }
            (((Rec_func_801319BC_temp_a2_2 *) temp_a2_2)->m4) = (s32) (((var_v1 & 0xFFF) << 0xC) | 0x07000000 | var_v0_2);
            var_a0 = gfxDlCursor + 8;
            var_t0 = var_a0 + 8;
            (((Rec_func_801319BC_D_800C5040 *) gfxDlCursor)->m0) = 0xE7000000;
            (((Rec_func_801319BC_D_800C5040 *) gfxDlCursor)->m4) = 0;
            var_v0_3 = (((Rec_func_801319BC_D_800C4FB4 *) D_800C4FB4)->m8);
            (((Rec_func_801319BC_var_a0 *) var_a0)->m8) = 0xF2000000;
            var_v1_2 = 0xF5880000;
            gfxDlCursor = var_a0;
            gfxDlCursor = var_t0;
            (((Rec_func_801319BC_var_a0 *) var_a0)->m4) = 0x80200;
            goto block_39;
        }
    } else {
        temp_a1_2 = temp_t0 + 0x10;
        temp_a0_5 = temp_t0 + 0x18;
        D_800C4FD0 = 1;
        (((Rec_func_801319BC_temp_t0 *) temp_t0)->m8) = 0xE3001001;
        temp_v1_4 = temp_t0 + 0x20;
        (((Rec_func_801319BC_temp_a2 *) temp_a2)->m4) = 0;
        (((Rec_func_801319BC_temp_t0 *) temp_t0)->m10) = 0xFD900000;
        temp_a2_3 = temp_t0 + 0x28;
        gfxDlCursor = temp_a1_2;
        gfxDlCursor = temp_a0_5;
        gfxDlCursor = temp_v1_4;
        gfxDlCursor = temp_a2_3;
        (((Rec_func_801319BC_temp_a1_2 *) temp_a1_2)->m4) = (s32) (((Rec_func_801319BC_D_800C4FB4 *) D_800C4FB4)->m18);
        (((Rec_func_801319BC_temp_t0 *) temp_t0)->m18) = 0xF5900000;
        (((Rec_func_801319BC_temp_a0_5 *) temp_a0_5)->m4) = 0x07080200;
        (((Rec_func_801319BC_temp_t0 *) temp_t0)->m20) = 0xE6000000;
        (((Rec_func_801319BC_temp_v1_4 *) temp_v1_4)->m4) = 0;
        (((Rec_func_801319BC_temp_t0 *) temp_t0)->m28) = 0xF3000000;
        temp_a0_6 = (((Rec_func_801319BC_D_800C4FB4 *) D_800C4FB4)->m8);
        gfxDlCursor = temp_t0 + 0x30;
        var_v0_4 = temp_a0_6;
        if (temp_a0_6 < 0) {
            var_v0_4 = temp_a0_6 + 0xF;
        }
        temp_v0_3 = var_v0_4 >> 4;
        var_a1_2 = 0x800;
        if (temp_v0_3 > 0) {
            var_a1_2 = temp_v0_3 + 0x7FF;
        }
        temp_a0_7 = (((Rec_func_801319BC_D_800C4FB4 *) D_800C4FB4)->m8);
        var_v1_3 = ((s32) ((temp_a0_7 * (((Rec_func_801319BC_D_800C4FB4 *) D_800C4FB4)->mA)) + 3) >> 2) - 1;
        if (var_v1_3 >= 0x800) {
            var_v1_3 = 0x7FF;
        }
        var_a3_2 = temp_a0_7;
        if (temp_a0_7 < 0) {
            var_a3_2 = temp_a0_7 + 0xF;
        }
        temp_v0_4 = var_a3_2 >> 4;
        if (temp_v0_4 <= 0) {
            var_v0_5 = var_a1_2 & 0xFFF;
        } else {
            var_v0_5 = (var_a1_2 / temp_v0_4) & 0xFFF;
        }
        (((Rec_func_801319BC_temp_a2_3 *) temp_a2_3)->m4) = (s32) (((var_v1_3 & 0xFFF) << 0xC) | 0x07000000 | var_v0_5);
        var_a0 = gfxDlCursor + 8;
        var_t0 = var_a0 + 8;
        (((Rec_func_801319BC_D_800C5040 *) gfxDlCursor)->m0) = 0xE7000000;
        (((Rec_func_801319BC_D_800C5040 *) gfxDlCursor)->m4) = 0;
        (((Rec_func_801319BC_var_a0 *) var_a0)->m8) = 0xF2000000;
        var_v1_2 = 0xF5800000;
        gfxDlCursor = var_a0;
        gfxDlCursor = var_t0;
        (((Rec_func_801319BC_var_a0 *) var_a0)->m4) = 0x80200;
        var_v0_3 = (s16) ((s32) ((u16) (((Rec_func_801319BC_D_800C4FB4 *) D_800C4FB4)->m8) << 0x10) >> 0x11);
block_39:
        *var_a0 = ((((s32) (var_v0_3 + 7) >> 3) & 0x1FF) << 9) | var_v1_2;
        gfxDlCursor = var_a0 + 0x10;
        (((Rec_func_801319BC_var_t0 *) var_t0)->m4) = (s32) ((((((((Rec_func_801319BC_D_800C4FB4 *) D_800C4FB4)->m8) - 1) * 4) & 0xFFF) << 0xC) | ((((((Rec_func_801319BC_D_800C4FB4 *) D_800C4FB4)->mA) - 1) * 4) & 0xFFF));
    }
}
