/* its saved C fitted to the target by autopilot */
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
} Rec_loadGlyphTexture_arg0;
typedef struct {
    u8 m0;
    char pad1[0x7];
    s16 m8;
    s16 mA;
    char padC[0x8];
    s32 m14;
    s32 m18;
} Rec_loadGlyphTexture_D_800C4FB4;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_loadGlyphTexture_temp_a1;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_loadGlyphTexture_gfxDlCursor;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
} Rec_loadGlyphTexture_temp_v1_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_loadGlyphTexture_temp_a2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_loadGlyphTexture_temp_a3;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_loadGlyphTexture_var_a0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_loadGlyphTexture_temp_a1_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_loadGlyphTexture_temp_v0_4;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
    char pad14[0x4];
    s32 m18;
} Rec_loadGlyphTexture_temp_a0_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_loadGlyphTexture_temp_t0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_loadGlyphTexture_temp_a3_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_loadGlyphTexture_temp_v1_4;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_loadGlyphTexture_temp_a1_5;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
} Rec_loadGlyphTexture_temp_v1_5;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_loadGlyphTexture_temp_a2_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_loadGlyphTexture_temp_a3_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_loadGlyphTexture_var_t0;

void loadGlyphTexture(u8 *arg0) {
    s16 temp_a0_2;
    s16 temp_a0_4;
    s16 temp_a0_5;
    s16 temp_a1_2;
    s16 temp_a1_4;
    s16 temp_a1_6;
    s16 var_a2;
    s16 var_a2_2;
    s16 var_a2_3;
    s16 var_v0_2;
    s16 var_v0_4;
    s16 var_v0_6;
    s32 *temp_a0_3;
    s32 *temp_a1;
    s32 *temp_a1_3;
    s32 *temp_a1_5;
    s32 *temp_a2;
    s32 *temp_a2_2;
    s32 *temp_a3;
    s32 *temp_a3_2;
    s32 *temp_a3_3;
    s32 *temp_t0;
    s32 *temp_v0_4;
    s32 *temp_v1_3;
    s32 *temp_v1_4;
    s32 *temp_v1_5;
    s32 *var_a0;
    s32 *var_t0;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v1;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_v0;
    s32 var_v0_3;
    s32 var_v0_5;
    s32 var_v0_7;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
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
    D_800C4FB8 = (s32) (((Rec_loadGlyphTexture_arg0 *) arg0)->m4);
    D_800C4FBC = (s32) (((Rec_loadGlyphTexture_arg0 *) arg0)->m6);
    D_800C4FC8 = getPixelFormatWord(arg0);
    D_800C4FCC = isPixelFormatFlagSet(D_800C4FB4);
    temp_v1 = (((Rec_loadGlyphTexture_arg0 *) arg0)->m10);
    temp_a0 = (((Rec_loadGlyphTexture_arg0 *) arg0)->mC);
    D_800C4FC0 = 0;
    if ((temp_v1 > 0) && (temp_a0 >= 0x801)) {
        D_800C4FC0 = 1;
    }
    if (temp_v1 == 0) {
        if (temp_a0 >= 0x1001) {
            D_800C4FC0 = 1;
        }
    }
    temp_v0 = setTextureImageForMode(D_800C4FC8, (((Rec_loadGlyphTexture_D_800C4FB4 *) D_800C4FB4)->m14));
    D_800C4FD0 = 0;
    if ((D_800C4FC0 == 0) && (temp_v1_2 = (((Rec_loadGlyphTexture_D_800C4FB4 *) D_800C4FB4)->m0), (temp_v1_2 != 0x22)) && (temp_v1_2 != 0x23)) {
        if (D_800C4FC8 != 4) {
            if (D_800C4FC8 != 8) {
                if (D_800C4FC8 == 0x10) {
                    temp_a1 = gfxDlCursor;
                    temp_v1_3 = gfxDlCursor + 2;
                    temp_a2 = temp_v1_3 + 2;
                    (((Rec_loadGlyphTexture_temp_a1 *) temp_a1)->m0) = 0xFD500000;
                    temp_a3 = temp_v1_3 + 4;
                    gfxDlCursor = temp_v1_3;
                    gfxDlCursor = temp_a2;
                    gfxDlCursor = temp_a3;
                    (((Rec_loadGlyphTexture_temp_a1 *) temp_a1)->m4) = (s32) (((Rec_loadGlyphTexture_D_800C4FB4 *) gfxDlCursor)->m18);
                    (((Rec_loadGlyphTexture_gfxDlCursor *) gfxDlCursor)->m8) = 0xF5100000;
                    (((Rec_loadGlyphTexture_temp_v1_3 *) temp_v1_3)->m8) = 0xE6000000;
                    (((Rec_loadGlyphTexture_temp_v1_3 *) temp_v1_3)->m4) = 0x07080200;
                    (((Rec_loadGlyphTexture_temp_a2 *) temp_a2)->m4) = 0;
                    (((Rec_loadGlyphTexture_temp_v1_3 *) temp_v1_3)->m10) = 0xF3000000;
                    temp_a1_2 = (((Rec_loadGlyphTexture_D_800C4FB4 *) D_800C4FB4)->m8);
                    gfxDlCursor = temp_v1_3 + 6;
                    var_v0_2 = temp_a1_2;
                    if (temp_a1_2 < 0) {
                        var_v0_2 = temp_a1_2 + 3;
                    }
                    temp_v0_2 = var_v0_2 >> 2;
                    var_a1 = 0x800;
                    if (temp_v0_2 > 0) {
                        var_a1 = temp_v0_2 + 0x7FF;
                    }
                    temp_a0_2 = (((Rec_loadGlyphTexture_D_800C4FB4 *) D_800C4FB4)->m8);
                    var_v1 = (temp_a0_2 * (((Rec_loadGlyphTexture_D_800C4FB4 *) D_800C4FB4)->mA)) - 1;
                    if (var_v1 >= 0x800) {
                        var_v1 = 0x7FF;
                    }
                    var_a2 = temp_a0_2;
                    if (temp_a0_2 < 0) {
                        var_a2 = temp_a0_2 + 3;
                    }
                    temp_v0_3 = var_a2 >> 2;
                    if (temp_v0_3 <= 0) {
                        var_v0_3 = var_a1 & 0xFFF;
                    }
 else {
                        var_v0_3 = (var_a1 / temp_v0_3) & 0xFFF;
                    }
                    (((Rec_loadGlyphTexture_temp_a3 *) temp_a3)->m4) = (s32) (((var_v1 & 0xFFF) << 0xC) | 0x07000000 | var_v0_3);
                    var_a0 = gfxDlCursor + 2;
                    var_t0 = var_a0 + 2;
                    (((Rec_loadGlyphTexture_gfxDlCursor *) gfxDlCursor)->m0) = 0xE7000000;
                    (((Rec_loadGlyphTexture_gfxDlCursor *) gfxDlCursor)->m4) = 0;
                    (((Rec_loadGlyphTexture_var_a0 *) var_a0)->m8) = 0xF2000000;
                    var_v1_2 = 0xF5100000;
                    gfxDlCursor = var_a0;
                    gfxDlCursor = var_t0;
                    (((Rec_loadGlyphTexture_var_a0 *) var_a0)->m4) = 0x80200;
                    var_v0 = (((Rec_loadGlyphTexture_D_800C4FB4 *) gfxDlCursor)->m8) * 2;
                    goto block_60;
                }
            }
 else {
                if (temp_v0 == 0) {
                    temp_a1_3 = gfxDlCursor;
                    temp_v0_4 = gfxDlCursor + 2;
                    (((Rec_loadGlyphTexture_temp_a1_3 *) temp_a1_3)->m0) = 0xF5500000;
                    gfxDlCursor = temp_v0_4;
                    gfxDlCursor = temp_v0_4 + 2;
                    (((Rec_loadGlyphTexture_temp_a1_3 *) temp_a1_3)->m4) = 0x07080200;
                    (((Rec_loadGlyphTexture_gfxDlCursor *) gfxDlCursor)->m8) = 0xE7000000;
                    (((Rec_loadGlyphTexture_temp_v0_4 *) temp_v0_4)->m4) = 0;
                }
                temp_a0_3 = gfxDlCursor + 2;
                temp_t0 = temp_a0_3 + 2;
                (((Rec_loadGlyphTexture_gfxDlCursor *) gfxDlCursor)->m0) = 0xE6000000;
                (((Rec_loadGlyphTexture_gfxDlCursor *) gfxDlCursor)->m4) = 0;
                (((Rec_loadGlyphTexture_temp_a0_3 *) temp_a0_3)->m8) = 0xF2000000;
                (((Rec_loadGlyphTexture_temp_a0_3 *) temp_a0_3)->m4) = 0;
                temp_a3_2 = temp_a0_3 + 4;
                gfxDlCursor = temp_a0_3;
                gfxDlCursor = temp_t0;
                gfxDlCursor = temp_a3_2;
                (((Rec_loadGlyphTexture_gfxDlCursor *) gfxDlCursor)->m8) = (s32) (((((s32) ((((Rec_loadGlyphTexture_D_800C4FB4 *) D_800C4FB4)->m8) + 7) >> 3) & 0x1FF) << 9) | 0xF5480000);
                (((Rec_loadGlyphTexture_temp_t0 *) temp_t0)->m4) = (s32) ((((((((Rec_loadGlyphTexture_D_800C4FB4 *) D_800C4FB4)->m8) - 1) * 4) & 0xFFF) << 0xC) | ((((((Rec_loadGlyphTexture_D_800C4FB4 *) D_800C4FB4)->mA) - 1) * 4) & 0xFFF));
                temp_v1_4 = temp_a0_3 + 6;
                (((Rec_loadGlyphTexture_temp_a0_3 *) temp_a0_3)->m10) = 0xFD500000;
                gfxDlCursor = temp_v1_4;
                (((Rec_loadGlyphTexture_temp_a3_2 *) temp_a3_2)->m4) = (s32) (((Rec_loadGlyphTexture_D_800C4FB4 *) D_800C4FB4)->m18);
                (((Rec_loadGlyphTexture_temp_a0_3 *) temp_a0_3)->m18) = 0xF3000000;
                temp_a1_4 = (((Rec_loadGlyphTexture_D_800C4FB4 *) D_800C4FB4)->m8);
                gfxDlCursor = temp_a0_3 + 8;
                var_v0_4 = temp_a1_4;
                if (temp_a1_4 < 0) {
                    var_v0_4 = temp_a1_4 + 7;
                }
                temp_v0_5 = var_v0_4 >> 3;
                var_a1_2 = 0x800;
                if (temp_v0_5 > 0) {
                    var_a1_2 = temp_v0_5 + 0x7FF;
                }
                temp_a0_4 = (((Rec_loadGlyphTexture_D_800C4FB4 *) D_800C4FB4)->m8);
                var_v1_3 = ((s32) ((temp_a0_4 * (((Rec_loadGlyphTexture_D_800C4FB4 *) D_800C4FB4)->mA)) + 1) >> 1) - 1;
                if (var_v1_3 >= 0x800) {
                    var_v1_3 = 0x7FF;
                }
                var_a2_2 = temp_a0_4;
                if (temp_a0_4 < 0) {
                    var_a2_2 = temp_a0_4 + 7;
                }
                temp_v0_6 = var_a2_2 >> 3;
                if (temp_v0_6 <= 0) {
                    var_v0_5 = var_a1_2 & 0xFFF;
                }
 else {
                    var_v0_5 = (var_a1_2 / temp_v0_6) & 0xFFF;
                }
                (((Rec_loadGlyphTexture_temp_v1_4 *) temp_v1_4)->m4) = (s32) (((var_v1_3 & 0xFFF) << 0xC) | 0x07000000 | var_v0_5);
            }
        }
 else {
            temp_a1_5 = gfxDlCursor;
            temp_v1_5 = gfxDlCursor + 2;
            temp_a2_2 = temp_v1_5 + 2;
            (((Rec_loadGlyphTexture_temp_a1_5 *) temp_a1_5)->m0) = 0xFD100000;
            temp_a3_3 = temp_v1_5 + 4;
            gfxDlCursor = temp_v1_5;
            gfxDlCursor = temp_a2_2;
            gfxDlCursor = temp_a3_3;
            (((Rec_loadGlyphTexture_temp_a1_5 *) temp_a1_5)->m4) = (s32) (((Rec_loadGlyphTexture_D_800C4FB4 *) gfxDlCursor)->m18);
            (((Rec_loadGlyphTexture_gfxDlCursor *) gfxDlCursor)->m8) = 0xF5500000;
            (((Rec_loadGlyphTexture_temp_v1_5 *) temp_v1_5)->m8) = 0xE6000000;
            (((Rec_loadGlyphTexture_temp_v1_5 *) temp_v1_5)->m4) = 0x07080200;
            (((Rec_loadGlyphTexture_temp_a2_2 *) temp_a2_2)->m4) = 0;
            (((Rec_loadGlyphTexture_temp_v1_5 *) temp_v1_5)->m10) = 0xF3000000;
            temp_a1_6 = (((Rec_loadGlyphTexture_D_800C4FB4 *) D_800C4FB4)->m8);
            gfxDlCursor = temp_v1_5 + 6;
            var_v0_6 = temp_a1_6;
            if (temp_a1_6 < 0) {
                var_v0_6 = temp_a1_6 + 0xF;
            }
            temp_v0_7 = var_v0_6 >> 4;
            var_a1_3 = 0x800;
            if (temp_v0_7 > 0) {
                var_a1_3 = temp_v0_7 + 0x7FF;
            }
            temp_a0_5 = (((Rec_loadGlyphTexture_D_800C4FB4 *) D_800C4FB4)->m8);
            var_v1_4 = ((s32) ((temp_a0_5 * (((Rec_loadGlyphTexture_D_800C4FB4 *) D_800C4FB4)->mA)) + 3) >> 2) - 1;
            if (var_v1_4 >= 0x800) {
                var_v1_4 = 0x7FF;
            }
            var_a2_3 = temp_a0_5;
            if (temp_a0_5 < 0) {
                var_a2_3 = temp_a0_5 + 0xF;
            }
            temp_v0_8 = var_a2_3 >> 4;
            if (temp_v0_8 <= 0) {
                var_v0_7 = var_a1_3 & 0xFFF;
            }
 else {
                var_v0_7 = (var_a1_3 / temp_v0_8) & 0xFFF;
            }
            (((Rec_loadGlyphTexture_temp_a3_3 *) temp_a3_3)->m4) = (s32) (((var_v1_4 & 0xFFF) << 0xC) | 0x07000000 | var_v0_7);
            var_a0 = gfxDlCursor + 2;
            var_t0 = var_a0 + 2;
            (((Rec_loadGlyphTexture_gfxDlCursor *) gfxDlCursor)->m0) = 0xE7000000;
            (((Rec_loadGlyphTexture_gfxDlCursor *) gfxDlCursor)->m4) = 0;
            (((Rec_loadGlyphTexture_var_a0 *) var_a0)->m8) = 0xF2000000;
            var_v1_2 = 0xF5400000;
            gfxDlCursor = var_a0;
            gfxDlCursor = var_t0;
            (((Rec_loadGlyphTexture_var_a0 *) var_a0)->m4) = 0x80200;
            var_v0 = (s32) ((u16) (((Rec_loadGlyphTexture_D_800C4FB4 *) gfxDlCursor)->m8) << 0x1) >> 0x11;
block_60:
            *var_a0 = ((((s32) (var_v0 + 7) >> 3) & 0x1FF) << 9) | var_v1_2;
            gfxDlCursor = var_a0 + 4;
            (((Rec_loadGlyphTexture_var_t0 *) var_t0)->m4) = (s32) ((((((((Rec_loadGlyphTexture_D_800C4FB4 *) D_800C4FB4)->m8) - 1) * 4) & 0xFFF) << 0xC) | ((((((Rec_loadGlyphTexture_D_800C4FB4 *) D_800C4FB4)->mA) - 1) * 4) & 0xFFF));
        }
    }
}
