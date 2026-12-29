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

s32 stringLength(u8 *); /* matched callee */
s32 audioAccountBytes(s32); /* matched callee */
void setClipBox(s32, s32, s32, s32); /* matched callee */
void getClipBox(s32 *, s32 *, s32 *, s32 *); /* matched callee */
s32 intersectRect(void *, void *); /* matched callee */
s16 getFontTracking(s32); /* matched callee */
s16 getFontLeading(s32); /* matched callee */
s16 getFontAscent(s32); /* matched callee */
s32 getOverlayTableValue(s32); /* matched callee */
s32 getFontEntry(s32); /* matched callee */
M2C_UNK qsortBytes(s32, s32, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK flushTextBatch();      /* extern */
s32 calcNodeRect(s32 *, M2C_UNK *, void *, M2C_UNK *); /* extern */
s32 measureTextWidth(s8, u8 *, s32);                   /* extern */
extern M2C_UNK D_202AE0;
extern s32 D_80041158;
extern s32 D_800D90E0;
extern s32 D_800D90E4;
extern s32 D_800D90E8;
extern s32 D_800D90EC;
extern s32 textBatchCount;
extern s32 textDefaultClip;
extern s32 textBatch;
extern s32 textFontId;
extern s32 textPaletteId;

void func_802007F8(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, f32 arg4, f32 arg5, u8 arg6) {
    M2C_UNK sp10;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30[4];
    s32 sp40[4];
    s32 sp50;
    s32 sp54;
    s32 sp58;
    s32 sp5C;
    f32 var_fs0;
    f32 var_fs0_2;
    f32 var_fs1;
    f32 var_fv0;
    s32 *temp_a1;
    s32 *var_a3;
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_ft2;
    s32 temp_s5;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_a0;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a3_2;
    s32 var_s0;
    s32 var_s4;
    s32 var_s6;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    u16 temp_v1_5;
    u8 var_s2;
    u8 var_s3;
    void *temp_v0_2;
    void *temp_v1_6;
    void *var_a0_2;

    var_v0 = M2C_FIELD(arg0, s32 *, 0x38);
    var_s6 = 0;
    if (var_v0 == 0) {
        temp_a0 = M2C_FIELD(arg0, s32 *, 0x34);
        if (temp_a0 != -1) {
            var_v0 = getOverlayTableValue(temp_a0);
            goto block_3;
        }
    } else {
block_3:
        var_s4 = var_v0;
        if (calcNodeRect(sp40, &sp10, arg0, &arg1) != 0) {
            if (M2C_FIELD(arg0, u16 *, 0x12) & 0x200) {
                getClipBox(&sp20, &sp28, &sp24, &sp2C);
                sp30[0] = sp20;
                sp30[1] = sp24;
                sp30[2] = sp28;
                sp30[3] = sp2C;
                if (intersectRect(sp30, &sp10) != 0) {
                    var_s6 = 1;
                    setClipBox(sp30[0], sp30[2], sp30[1], sp30[3]);
                    goto block_7;
                }
            } else {
block_7:
                temp_s5 = stringLength((u8 *) var_s4);
                if (arg3 & 0x100) {
                    var_s2 = M2C_FIELD(arg0, u8 *, 0x30);
                    var_s3 = M2C_FIELD(arg0, u8 *, 0x31);
                    var_v0_2 = var_s2 << 0x18;
                } else if (arg3 & 0x40) {
                    var_s2 = M2C_FIELD(arg0, u8 *, 0x2E);
                    var_s3 = M2C_FIELD(arg0, u8 *, 0x2F);
                    var_v0_2 = var_s2 << 0x18;
                } else {
                    var_s2 = M2C_FIELD(arg0, u8 *, 0x2C);
                    var_s3 = M2C_FIELD(arg0, u8 *, 0x2D);
                    var_v0_2 = var_s2 << 0x18;
                }
                if ((var_v0_2 >> 0x18) == -1) {
                    var_s2 = M2C_FIELD(arg0, u8 *, 0x2C);
                }
                if ((s8) var_s3 == -1) {
                    var_s3 = M2C_FIELD(arg0, u8 *, 0x2D);
                }
                if (textBatchCount != 0) {
                    getClipBox(&sp50, &sp58, &sp54, &sp5C);
                    if (sp50 == M2C_FIELD(&textDefaultClip, s32 *, 0)) {
                        var_v0_3 = 1;
                        if (sp58 == M2C_FIELD(&textDefaultClip, s32 *, 8)) {
                            if (sp54 != M2C_FIELD(&textDefaultClip, s32 *, 4)) {
                                goto block_20;
                            }
                            var_v0_3 = sp5C != M2C_FIELD(&textDefaultClip, s32 *, 0xC);
                        }
                    } else {
block_20:
                        var_v0_3 = 1;
                    }
                    if ((var_v0_3 != 0) || (textFontId != (s8) var_s2) || (textPaletteId != (s8) var_s3)) {
                        if (textBatchCount != 0) {
                            flushTextBatch(&textDefaultClip, &textDefaultClip);
                        }
                        goto block_28;
                    }
                } else {
block_28:
                    getClipBox(&textDefaultClip, &textDefaultClip + 8, &textDefaultClip + 4, &textDefaultClip + 0xC);
                    textFontId = (s32) (s8) var_s2;
                    textPaletteId = (s32) (s8) var_s3;
                    D_800D90E0 = getFontEntry((s32) (s8) var_s2);
                    D_800D90E4 = (s32) getFontTracking((s32) (s8) var_s2);
                    D_800D90E8 = (s32) getFontAscent((s32) (s8) var_s2);
                    D_800D90EC = (s32) getFontLeading((s32) (s8) var_s2);
                }
                var_fs1 = 0.0f;
                temp_v1 = M2C_FIELD(arg0, u16 *, 0x32) & 3;
                temp_a2 = (s32) ((f32) measureTextWidth((s8) var_s2, (u8 *) var_s4, temp_s5) * arg4);
                if (temp_v1 != 1) {
                    if (temp_v1 < 2) {
                        if (temp_v1 != 0) {

                        } else {
                            var_fs1 = (f32) sp40[0];
                        }
                    } else if (temp_v1 != 2) {

                    } else {
                        var_fs1 = (f32) ((sp40[1] + 1) - temp_a2);
                    }
                } else {
                    var_fs1 = (f32) (((s32) (sp40[0] + sp40[1]) / 2) - (temp_a2 / 2));
                }
                var_fs0 = 0.0f;
                temp_v1_2 = M2C_FIELD(arg0, u16 *, 0x32) & 0xC;
                if (temp_v1_2 != 4) {
                    if (temp_v1_2 < 5) {
                        var_a3 = (s32 *)0x800E0000;
                        if (temp_v1_2 != 0) {

                        } else {
                            var_fs0 = (f32) sp40[2] - ((f32) D_800D90EC * arg5);
                            goto block_48;
                        }
                    } else {
                        var_a3 = (s32 *)0x800E0000;
                        if (temp_v1_2 != 8) {

                        } else {
                            var_fv0 = (f32) (D_800D90E8 + D_800D90EC) * arg5;
                            var_fs0_2 = (f32) sp40[3];
                            goto block_47;
                        }
                    }
                } else {
                    var_fv0 = (f32) ((s32) D_800D90E8 / 2) * arg5;
                    var_fs0_2 = (f32) ((s32) (sp40[2] + sp40[3]) / 2) - ((f32) D_800D90EC * arg5);
block_47:
                    var_fs0 = var_fs0_2 - var_fv0;
block_48:
                    var_a3 = &textBatchCount;
                }
                temp_a1 = (*var_a3 * 0x18) + &textBatch;
                temp_ft2 = (s32) var_fs1;
                M2C_FIELD(temp_a1, s32 *, 0) = temp_ft2;
                M2C_FIELD(temp_a1, s32 *, 4) = (s32) (temp_ft2 + temp_a2);
                temp_v1_3 = (s32) var_fs0 + (s32) ((f32) D_800D90EC * arg5);
                M2C_FIELD(temp_a1, s32 *, 8) = temp_v1_3;
                temp_a2_2 = M2C_FIELD(temp_a1, s32 *, 0);
                var_a0 = (s32) ((f32) D_800D90E8 * arg5);
                M2C_FIELD(temp_a1, s32 *, 0xC) = (s32) (temp_v1_3 + var_a0);
                if (temp_a2_2 >= M2C_FIELD(temp_a1, s32 *, 4)) {
                    M2C_FIELD(temp_a1, s32 *, 4) = (s32) (temp_a2_2 + 1);
                }
                temp_v1_4 = M2C_FIELD(temp_a1, s32 *, 8);
                if (temp_v1_4 >= M2C_FIELD(temp_a1, s32 *, 0xC)) {
                    M2C_FIELD(temp_a1, s32 *, 0xC) = (s32) (temp_v1_4 + 1);
                }
                temp_v0 = *var_a3;
                var_a2 = 0;
                if (temp_v0 > 0) {
                    var_a3 = (s32 *) temp_v0;
                    var_a0 = (s32) &textBatch;
loop_55:
                    if (M2C_FIELD(temp_a1, s32 *, 4) < M2C_FIELD(var_a0, s32 *, 0)) {
                        var_a2 += 1;
                        goto block_61;
                    }
                    var_a2 += 1;
                    if ((M2C_FIELD(var_a0, s32 *, 4) < M2C_FIELD(temp_a1, s32 *, 0)) || (M2C_FIELD(temp_a1, s32 *, 0xC) < M2C_FIELD(var_a0, s32 *, 8)) || (var_v0_4 = 1, ((M2C_FIELD(var_a0, s32 *, 0xC) < M2C_FIELD(temp_a1, s32 *, 8)) != 0))) {
block_61:
                        var_a0 += 0x18;
                        if (var_a2 >= (s32) var_a3) {
                            goto block_62;
                        }
                        goto loop_55;
                    }
                } else {
block_62:
                    var_v0_4 = 0;
                }
                if (var_v0_4 != 0) {
                    flushTextBatch((s32 *) var_a0, temp_a1, var_a2, (s32) var_a3);
                    getClipBox(&textDefaultClip, &textDefaultClip + 8, &textDefaultClip + 4, &textDefaultClip + 0xC);
                    textFontId = (s32) (s8) var_s2;
                    textPaletteId = (s32) (s8) var_s3;
                    D_800D90E0 = getFontEntry((s32) (s8) var_s2);
                    D_800D90E4 = (s32) getFontTracking((s32) (s8) var_s2);
                    D_800D90E8 = (s32) getFontAscent((s32) (s8) var_s2);
                    D_800D90EC = (s32) getFontLeading((s32) (s8) var_s2);
                }
                var_a2_2 = audioAccountBytes(temp_s5 * 0x18);
                var_a3_2 = 0;
                M2C_FIELD(((textBatchCount * 0x18) + &textBatch), s32 *, 0x10) = var_a2_2;
                var_s0 = 0;
                if (temp_s5 > 0) {
                    var_a0_2 = var_a2_2 + 0xC;
                    do {
                        temp_v1_5 = *(u16 *)var_s4 - 0x20;
                        var_s4 += 1;
                        if (temp_v1_5 < 0x60U) {
                            M2C_FIELD(var_a0_2, u16 *, 8) = temp_v1_5;
                            temp_v1_6 = D_800D90E0 + ((temp_v1_5 * 8) + 4);
                            *(s32 *)var_a2_2 = (s32) ((arg6 << 0x18) | 0xFFFFFF);
                            M2C_FIELD(var_a0_2, f32 *, -8) = var_fs1;
                            M2C_FIELD(var_a0_2, f32 *, -4) = (f32) (var_fs0 + ((f32) M2C_FIELD(temp_v1_6, s8 *, 7) * arg5));
                            M2C_FIELD(var_a0_2, f32 *, 0) = (f32) ((f32) M2C_FIELD(temp_v1_6, s8 *, 4) * arg4);
                            M2C_FIELD(var_a0_2, f32 *, 4) = (f32) ((f32) M2C_FIELD(temp_v1_6, s8 *, 5) * arg5);
                            if ((var_fs1 < (f32) D_80041158) && ((var_fs1 + M2C_FIELD(var_a0_2, f32 *, 0)) > 0.0f)) {
                                var_a0_2 += 0x18;
                                var_a2_2 += 0x18;
                                var_s0 += 1;
                            }
                            var_fs1 = var_fs1 + ((f32) M2C_FIELD(temp_v1_6, s8 *, 4) * arg4) + ((f32) D_800D90E4 * arg4);
                        }
                        var_a3_2 += 1;
                    } while (var_a3_2 < temp_s5);
                }
                if (var_s6 != 0) {
                    setClipBox(sp20, sp28, sp24, sp2C);
                }
                if (var_s0 > 0) {
                    temp_v0_2 = (textBatchCount * 0x18) + &textBatch;
                    M2C_FIELD(temp_v0_2, s32 *, 0x14) = var_s0;
                    qsortBytes(M2C_FIELD(temp_v0_2, s32 *, 0x10), var_s0, 0x18, &D_202AE0);
                    temp_v0_3 = textBatchCount + 1;
                    textBatchCount = temp_v0_3;
                    if (temp_v0_3 >= 0x10) {
                        flushTextBatch();
                    }
                }
            }
        }
    }
}
