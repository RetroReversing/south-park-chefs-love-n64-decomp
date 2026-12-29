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

void clearImageDesc(s32); /* matched callee */
void initImageDesc(void *, s8, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* matched callee */
void openStream(void); /* matched callee */
void closeStream(void); /* matched callee */
void seekStream(void); /* matched callee */
f64 getAudioElapsedSeconds(void); /* matched callee */
s32 getAudioFrameCount(void); /* matched callee */
s32 loadTextureSlot(s32, s32, f32); /* matched callee */
s32 allocFromPool(s32, M2C_UNK *, M2C_UNK);         /* extern */
M2C_UNK readStreamItems(s32, s32, M2C_UNK, s32);      /* extern */
extern M2C_UNK D_20A840;
extern s32 textureEntries;
extern s32 paletteColors;

typedef struct {
    s32 m0;
    char pad4[0x25C];
    s32 m260;
    char pad264[0x4];
    s32 m268;
} Rec_func_80204754_D_800D9298;
extern Rec_func_80204754_D_800D9298 gOverlayState;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80204754_temp_a0;
typedef struct {
    char pad0[0x8];
    s16 m8;
    s16 mA;
    s16 mC;
    s16 mE;
} Rec_func_80204754_temp_s0_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80204754_temp_v1_3;
typedef struct {
    char pad0[0x4];
    u16 m4;
} Rec_func_80204754_var_v1;

s32 func_80204754(s32 arg0, s32 arg1) {
    s32 unset_v0;
    s32 unset_a2;
    s32 sp38;
    s32 sp40;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v1;
    s16 temp_v1_2;
    s32 *var_v0;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 var_a0;
    s32 var_a1_2;
    s32 var_fp;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s32 var_v0_2;
    s32 var_v1_2;
    s8 var_a1;
    void *temp_a0;
    void *temp_s0_2;
    void *temp_v1_3;
    void *var_v1;

    temp_s0 = arg0 * 8;
    temp_s2 = arg0 * 0x1C;
    temp_a0 = temp_s2 + gOverlayState.m260;
    if ((((Rec_func_80204754_temp_a0 *) temp_a0)->m4) & 1) {
        if (arg1 != 2) {
            if (arg1 < 3) {
                var_v0 = (s32 *)0x800E0000;
                if (arg1 != 1) {

                } else {
                    var_v0 = &textureEntries;
                    if (*(s32 *)(temp_s0 + gOverlayState.m268) != -1) {
                        *(s32 *)(temp_s0 + gOverlayState.m268) = getAudioFrameCount() + 0xA;
                        goto block_58;
                    }
                }
            } else {
                var_v0 = (s32 *)0x800E0000;
                if (arg1 != 3) {

                } else {
                    var_v1 = temp_s0 + gOverlayState.m268;
                    goto block_57;
                }
            }
        } else {
            *(s32 *)(temp_s0 + gOverlayState.m268) = -1;
            goto block_58;
        }
    } else {
        var_s5 = 0;
        var_fp = 0;
        var_s3 = 0;
        sp38 = (((Rec_func_80204754_temp_a0 *) temp_a0)->m0);
        getAudioElapsedSeconds();
        openStream();
        gOverlayState.m0 = (s32) unset_v0;
        temp_s0_2 = gOverlayState.m260 + temp_s2;
        temp_v1 = (((Rec_func_80204754_temp_s0_2 *) temp_s0_2)->m8);
        var_s4 = 0;
        if (temp_v1 == 8) {
            var_v1_2 = -8;
            var_v0_2 = (((Rec_func_80204754_temp_s0_2 *) temp_s0_2)->mA) + 7;
            goto block_20;
        }
        if (temp_v1 != 4) {
            var_v1_2 = -4;
            if (temp_v1 == 0x10) {
                var_v0_2 = (((Rec_func_80204754_temp_s0_2 *) temp_s0_2)->mA) + 3;
                goto block_20;
            }
        } else {
            var_v1_2 = -0x10;
            var_v0_2 = (((Rec_func_80204754_temp_s0_2 *) temp_s0_2)->mA) + 0xF;
block_20:
            var_s3 = var_v0_2 & var_v1_2;
        }
        clearImageDesc(sp38);
        var_a0 = var_s3 * (((Rec_func_80204754_temp_s0_2 *) temp_s0_2)->mC) * (((Rec_func_80204754_temp_s0_2 *) temp_s0_2)->m8);
        if (var_a0 < 0) {
            var_a0 += 7;
        }
        temp_s2_2 = var_a0 >> 3;
        sp40 = allocFromPool(temp_s2_2, &D_20A840, 0);
        seekStream();
        readStreamItems(sp40, temp_s2_2, 1, gOverlayState.m0);
        temp_v0 = (((Rec_func_80204754_temp_s0_2 *) temp_s0_2)->mE);
        if (temp_v0 <= 0) {
            var_a1 = -1;
            goto block_41;
        }
        var_fp = temp_v0 * 2;
        var_s5 = allocFromPool(var_fp, &D_20A840, 0);
        seekStream();
        readStreamItems(var_s5, var_fp, 1, gOverlayState.m0);
        temp_v0_2 = (((Rec_func_80204754_temp_s0_2 *) temp_s0_2)->mE);
        var_a1_2 = 0;
        if (temp_v0_2 > 0) {
loop_28:
            if (!(*(s32 *)var_s5 & 1)) {
                var_s4 = 1;
                *(s32 *)((arg0 * 4) + paletteColors) = (s32) *(s32 *)var_s5;
            } else {
                var_a1_2 += 1;
                var_s5 += 2;
                if (var_a1_2 < temp_v0_2) {
                    goto loop_28;
                }
            }
        }
        if (var_a1_2 == (((Rec_func_80204754_temp_s0_2 *) temp_s0_2)->mE)) {
            var_s4 = 0;
            *(s32 *)((arg0 * 4) + paletteColors) = 0xFF000000;
        }
        var_a1 = -1;
        if ((((Rec_func_80204754_temp_s0_2 *) temp_s0_2)->mE) > 0) {
            if ((((Rec_func_80204754_temp_s0_2 *) temp_s0_2)->m8) == 8) {
                var_a1 = 0x20;
                if (var_s4 != 0) {
                    var_a1 = 0x1E;
                }
            } else {
                var_a1 = 0x16;
                if (var_s4 != 0) {
                    var_a1 = 0x14;
                }
            }
        } else {
block_41:
            temp_v1_2 = (((Rec_func_80204754_temp_s0_2 *) temp_s0_2)->m8);
            if (temp_v1_2 == 0x10) {
                var_a1 = 5;
            } else if (temp_v1_2 == 0x18) {
                var_a1 = 8;
            } else if (temp_v1_2 == 0x20) {
                var_a1 = 0xC;
            }
        }
        initImageDesc((void *) sp38, var_a1, (((Rec_func_80204754_temp_s0_2 *) temp_s0_2)->mA), (((Rec_func_80204754_temp_s0_2 *) temp_s0_2)->mC), var_s3, (s32) (((Rec_func_80204754_temp_s0_2 *) temp_s0_2)->mC), 1, temp_s2_2, sp40, 1, var_fp, var_s5, (s32) (((Rec_func_80204754_temp_s0_2 *) temp_s0_2)->mE));
        loadTextureSlot(sp38, sp38, unset_a2);
        temp_s1 = arg0 * 8;
        temp_v1_3 = (arg0 * 0x1C) + gOverlayState.m260;
        (((Rec_func_80204754_temp_v1_3 *) temp_v1_3)->m4) = (s32) ((((Rec_func_80204754_temp_v1_3 *) temp_v1_3)->m4) | 1);
        closeStream();
        gOverlayState.m0 = 0;
        getAudioElapsedSeconds();
        if (arg1 != 2) {
            if (arg1 < 3) {
                var_v0 = (s32 *)0x800E0000;
                if (arg1 != 1) {

                } else {
                    var_v0 = &textureEntries;
                    if (*(s32 *)(temp_s1 + gOverlayState.m268) != -1) {
                        *(s32 *)(temp_s1 + gOverlayState.m268) = getAudioFrameCount() + 0xA;
                        goto block_58;
                    }
                }
            } else {
                var_v0 = (s32 *)0x800E0000;
                if (arg1 != 3) {

                } else {
                    var_v1 = temp_s1 + gOverlayState.m268;
block_57:
                    (((Rec_func_80204754_var_v1 *) var_v1)->m4) = (u16) ((((Rec_func_80204754_var_v1 *) var_v1)->m4) + 1);
                    goto block_58;
                }
            }
        } else {
            *(s32 *)(temp_s1 + gOverlayState.m268) = -1;
block_58:
            var_v0 = &textureEntries;
        }
    }
    return *(s32 *)((arg0 * 0x1C) + *var_v0);
}
