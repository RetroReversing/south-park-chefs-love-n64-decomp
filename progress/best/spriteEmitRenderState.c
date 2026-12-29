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

void pixelFormatCopy(s32, s32 *); /* matched callee */
s32 emitOptionalRenderState(s32); /* matched callee */
void setRenderStatePair(s32, s32); /* matched callee */
M2C_UNK func_80139110(u32, void **);                /* extern */
extern M2C_UNK D_800C5028;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gSPSetOtherMode
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (unsigned int)(data); }
#endif
#ifndef gSPTexture
#define gSPTexture(pkt, s, t, level, tile, on) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xD7, 24, 8) | _SHIFTL(0, 16, 8) | _SHIFTL((level), 11, 3) | _SHIFTL((tile), 8, 3) | _SHIFTL((on), 1, 7)); _g->words.w1 = (_SHIFTL((s), 16, 16) | _SHIFTL((t), 0, 16)); }
#endif
extern Gfx *gfxDlCursor;
extern s32 D_800D6180;
extern s32 D_800D6194;
extern u32 D_800D6198;
extern s32 D_800D619C;
extern s32 D_800D61A0;
extern s32 D_800D61A4;
extern s32 gSpriteDirtyFlag;
extern s32 D_800D61AC;
extern s32 D_800D61BC;
extern s32 D_800D61C4;
extern u8 *D_800D61C8;

void spriteEmitRenderState(void *arg0, s32 arg1, s32 arg2) {
    u8 *_cur4;
    void *_cur1;
    void *_cur2;
    void *_cur3;
    s32 sp30;
    s32 sp10;
    s32 sp48;
    s32 sp4C;
    s32 sp50;
    s32 sp54;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v1_3;
    s16 temp_v1_4;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_5;
    s32 temp_a3;
    s32 temp_s3;
    s32 temp_s5;
    s32 temp_s6;
    s32 temp_v1_8;
    s32 var_a0;
    s32 var_a1;
    s32 var_a1_3;
    s32 var_a1_4;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_a3_3;
    s32 var_s2;
    s32 var_s7;
    s32 var_t0;
    s32 var_v0;
    u16 temp_a0;
    u16 temp_v1_2;
    u32 temp_v1;
    u32 temp_v1_6;
    u8 *var_s0;
    void *temp_a0_10;
    void *temp_a0_11;
    void *temp_a0_12;
    void *temp_a0_4;
    void *temp_a0_6;
    void *temp_a0_7;
    void *temp_a0_8;
    void *temp_a0_9;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a2;
    void *temp_s1;
    void *temp_s4;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v1_5;
    void *temp_v1_7;
    void *temp_v1_9;
    void *var_a2;

    var_s2 = 0;
    var_s7 = 0;
    temp_s4 = M2C_FIELD(arg0, s32 *, 0x30) + (arg1 * 0x3C);
    temp_v1 = M2C_FIELD(temp_s4, u32 *, 0x14);
    temp_s5 = (u32) ((temp_v1 & 0xFF000000) ^ 0xFF000000) > 0U;
    temp_s6 = (u32) ((temp_v1 & 0xFFFFFF) ^ 0xFFFFFF) > 0U;
    temp_s1 = M2C_FIELD(arg0, s32 *, 0x34) + ((M2C_FIELD(temp_s4, s16 *, 0x18) + arg2) * 0x14);
    temp_v1_2 = M2C_FIELD(temp_s4, u16 *, 0x10);
    temp_s3 = M2C_FIELD(arg0, u16 *, 0x10) & 1;
    sp48 = ((temp_v1_2 >> 1) ^ 1) & 1;
    temp_a0 = M2C_FIELD(temp_s1, u16 *, 8);
    sp4C = ((temp_v1_2 >> 2) ^ 1) & 1;
    sp50 = (temp_a0 >> 1) & 1;
    sp54 = temp_a0 & 1;
    temp_v1_3 = M2C_FIELD(temp_s1, s16 *, 6);
    var_s0 = NULL;
    if ((temp_v1_3 != -1) && (sp4C != 0)) {
        temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x18);
        if (temp_a0_2 != 0) {
            var_s0 = temp_a0_2 + (temp_v1_3 << 5);
        } else {
            temp_a0_3 = M2C_FIELD(arg0, s32 *, 0x1C);
            if (temp_a0_3 != 0) {
                var_s0 = *(s32 *)((temp_v1_3 * 4) + temp_a0_3);
            }
        }
    }
    if (var_s0 != NULL) {
        pixelFormatCopy((s32) *var_s0, &sp10);
        var_s7 = sp30 != 0;
    }
    if ((var_s0 != D_800D61C8) || (gSpriteDirtyFlag != 0)) {
        D_800D61C8 = var_s0;
        temp_fv1 = M2C_FIELD(&D_800C5028, f32 *, 0) + *(f32 *)0x13B99C;
        temp_fv0 = *(f32 *)0x13B9A0;
        M2C_FIELD(&D_800C5028, f32 *, 0) = temp_fv1;
        if (temp_fv1 < temp_fv0) {
            M2C_FIELD(&D_800C5028, f32 *, 0) = temp_fv0;
        }
        temp_fv1_2 = *(f32 *)0x13B9A4;
        if (temp_fv1_2 < M2C_FIELD(&D_800C5028, f32 *, 0)) {
            M2C_FIELD(&D_800C5028, f32 *, 0) = temp_fv1_2;
        }
        if (M2C_FIELD(&D_800C5028, f32 *, 0) < M2C_FIELD(&D_800C5028, f32 *, 4)) {
            M2C_FIELD(&D_800C5028, f32 *, 4) = (f32) M2C_FIELD(&D_800C5028, f32 *, 0);
        }
        if (M2C_FIELD(&D_800C5028, f32 *, 8) < M2C_FIELD(&D_800C5028, f32 *, 0)) {
            M2C_FIELD(&D_800C5028, f32 *, 8) = (f32) M2C_FIELD(&D_800C5028, f32 *, 0);
        }
        temp_v0 = M2C_FIELD(temp_s1, s16 *, 0x10);
        if (temp_v0 == 1) {
            D_800D619C = 2;
        } else if (temp_v0 == 0) {
            D_800D619C = 1;
        } else {
            D_800D619C = 0;
        }
        temp_v0_2 = M2C_FIELD(temp_s1, s16 *, 0x12);
        if (temp_v0_2 == 1) {
            D_800D61A0 = 2;
        } else if (temp_v0_2 == 0) {
            D_800D61A0 = 1;
        } else {
            D_800D61A0 = 0;
        }
        var_s2 = 1;
        setRenderStatePair(D_800D619C, D_800D61A0);
        emitOptionalRenderState((s32) var_s0);
    }
    temp_v0_3 = M2C_FIELD(temp_s1, s16 *, 0x10);
    var_a0 = 2;
    if (temp_v0_3 != 1) {
        var_a0 = (u32) temp_v0_3 < 1U;
    }
    temp_v1_4 = M2C_FIELD(temp_s1, s16 *, 0x12);
    var_a1 = 2;
    if (temp_v1_4 != 1) {
        var_a1 = temp_v1_4 == 0;
    }
    if ((var_a0 != D_800D619C) || (var_a1 != D_800D61A0) || (gSpriteDirtyFlag != 0)) {
        D_800D619C = var_a0;
        D_800D61A0 = var_a1;
        setRenderStatePair(var_a0, var_a1);
        if (D_800D61C8 != NULL) {
            func_80139110((u32) D_800D61C8, &gfxDlCursor);
        }
        var_t0 = 0;
        if (gSpriteDirtyFlag != 0) {
            if (var_s2 == 0) {
                var_s2 = 1;
                temp_a0_4 = gfxDlCursor;
                gfxDlCursor += 8;
                M2C_FIELD(temp_a0_4, s32 *, 0) = 0xE7000000;
                M2C_FIELD(temp_a0_4, s32 *, 4) = 0;
            }
            gSPSetOtherMode(gfxDlCursor++, 0xe3, 20, 2, 0);
            gSPSetOtherMode(gfxDlCursor++, 0xe3, 19, 1, 0x80000);
            gSPTexture(gfxDlCursor++, 0x8000, 0x8000, 0, 0, 1);
            gSPSetOtherMode(gfxDlCursor++, 0xe3, 12, 2, 0x2000);
            goto block_42;
        }
    } else {
block_42:
        var_t0 = 0;
    }
    var_a3 = 4;
    var_a2 = arg0;
    do {
        temp_a0_5 = M2C_FIELD(var_a2, s32 *, 0x20);
        var_v0 = var_a3 & 0xFFFF;
        if (temp_a0_5 == *(&D_800D6180 + var_t0)) {
            if (gSpriteDirtyFlag != 0) {
                var_v0 = var_a3 & 0xFFFF;
                goto block_47;
            }
        } else {
block_47:
            *(&D_800D6180 + var_t0) = temp_a0_5;
            temp_a0_6 = gfxDlCursor;
            M2C_FIELD(temp_a0_6, s32 *, 0) = (s32) (var_v0 | 0xDB060000);
            gfxDlCursor += 8;
            M2C_FIELD(temp_a0_6, s32 *, 4) = (s32) (*(&D_800D6180 + var_t0) & 0xFFFFFF);
        }
        var_a3 += 4;
        var_t0 += 1;
        var_a2 += 4;
    } while (var_t0 < 4);
    temp_a3 = M2C_FIELD(arg0, s32 *, 0x48) + (M2C_FIELD(temp_s4, s32 *, 0x1C) * 0x10);
    if ((temp_a3 != D_800D6194) || (gSpriteDirtyFlag != 0)) {
        D_800D6194 = temp_a3;
        temp_a0_7 = gfxDlCursor;
        gfxDlCursor += 8;
        M2C_FIELD(temp_a0_7, s32 *, 0) = 0xDB060014;
        M2C_FIELD(temp_a0_7, s32 *, 4) = (s32) (temp_a3 & 0xFFFFFF);
    }
    var_a3_2 = 0x200004;
    if (sp50 != 0) {
        var_a3_2 = 0x220004;
    }
    if (temp_s3 != 0) {
        var_a3_2 |= 1;
    }
    if ((D_800D61C4 != var_a3_2) || (gSpriteDirtyFlag != 0)) {
        D_800D61C4 = var_a3_2;
        _cur2 = gfxDlCursor;
        temp_v0_5 = _cur2 + 8;
        M2C_FIELD(_cur2, s32 *, 0) = 0xD9D0F9FA;
        M2C_FIELD(_cur2, s32 *, 4) = 0;
        gfxDlCursor = temp_v0_5;
        gfxDlCursor = temp_v0_5 + 8;
        _cur3 = gfxDlCursor;
        M2C_FIELD(_cur3, s32 *, 8) = 0xD9FFFFFF;
        M2C_FIELD(temp_v0_5, s32 *, 4) = var_a3_2;
    }
    if (sp48 != 0) {
        if (sp54 == 0) {
            if ((var_s7 != 0) || (temp_s5 != 0)) {
                if (temp_s5 != 0) {
                    goto block_64;
                }
                if (temp_s3 != 0) {
                    var_a2_2 = 0x443078;
                    var_a3_3 = 0x113078;
                } else {
                    var_a2_2 = 0x443048;
                    var_a3_3 = 0x113048;
                }
            } else {
                goto block_70;
            }
        } else {
block_64:
            if (temp_s3 != 0) {
                var_a2_2 = 0x404A50;
                var_a3_3 = 0x104A50;
            } else {
                var_a2_2 = 0x404240;
                var_a3_3 = 0x104240;
            }
        }
    } else {
block_70:
        if (temp_s3 != 0) {
            var_a2_2 = 0x442230;
            var_a3_3 = 0x112230;
        } else {
            var_a2_2 = 0x0C084000;
            var_a3_3 = 0x03024000;
        }
    }
    if ((D_800D61AC != var_a2_2) || (gSpriteDirtyFlag != 0)) {
        if (var_s2 == 0) {
            var_s2 = 1;
            temp_a0_8 = gfxDlCursor;
            gfxDlCursor += 8;
            M2C_FIELD(temp_a0_8, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_a0_8, s32 *, 4) = 0;
        }
        D_800D61AC = var_a2_2;
        temp_v1_5 = gfxDlCursor;
        gfxDlCursor += 8;
        M2C_FIELD(temp_v1_5, s32 *, 0) = 0xE200001C;
        M2C_FIELD(temp_v1_5, s32 *, 4) = (s32) (var_a2_2 | var_a3_3);
    }
    temp_v1_6 = M2C_FIELD(temp_s4, u32 *, 0x14);
    if ((D_800D6198 != temp_v1_6) || (gSpriteDirtyFlag != 0)) {
        D_800D6198 = temp_v1_6;
        if (var_s2 == 0) {
            var_s2 = 1;
            temp_a0_9 = gfxDlCursor;
            gfxDlCursor += 8;
            M2C_FIELD(temp_a0_9, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_a0_9, s32 *, 4) = 0;
        }
        temp_a1_2 = gfxDlCursor;
        gfxDlCursor += 8;
        M2C_FIELD(temp_a1_2, s32 *, 0) = 0xFB000000;
        M2C_FIELD(temp_a1_2, s32 *, 4) = (s32) ((((u32) D_800D6198 >> 0x10) << 0x18) | ((D_800D6198 & 0xFF00) << 8) | ((D_800D6198 & 0xFF) << 8) | ((u32) D_800D6198 >> 0x18));
    }
    var_a1_3 = 0;
    if (sp4C != 0) {
        _cur4 = D_800D61C8;
        var_a1_3 = ((u32) _cur4 > 0U) << 0xC;
    }
    if (temp_s6 != 0) {
        var_a1_3 |= 1;
    }
    if (sp48 != 0) {
        if ((var_s7 != 0) || (sp54 != 0)) {
            var_a1_3 |= 0x100;
        }
        if (temp_s5 != 0) {
            var_a1_3 |= 0x10;
        }
    }
    if ((D_800D61BC != var_a1_3) || (gSpriteDirtyFlag != 0)) {
        D_800D61BC = var_a1_3;
        if (var_s2 == 0) {
            var_s2 = 1;
            temp_a0_10 = gfxDlCursor;
            gfxDlCursor += 8;
            M2C_FIELD(temp_a0_10, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_a0_10, s32 *, 4) = 0;
        }
        if (var_a1_3 != 0x111) {
            if (var_a1_3 < 0x112) {
                if (var_a1_3 != 0x11) {
                    if (var_a1_3 < 0x12) {
                        if (var_a1_3 != 1) {
                            if (var_a1_3 < 2) {
                                if (var_a1_3 != 0) {

                                } else {
                                    var_a2_3 = 0xFC62ECC5;
                                    var_a1_4 = 0xFFDB0000;
                                    goto block_146;
                                }
                            } else if (var_a1_3 != 0x10) {

                            } else {
                                var_a2_3 = 0xFC626AC4;
                                goto block_145;
                            }
                        } else {
                            var_a2_3 = 0xFC626CC4;
                            var_a1_4 = 0xFFDB0000;
                            goto block_146;
                        }
                    } else if (var_a1_3 != 0x101) {
                        if (var_a1_3 < 0x102) {
                            if (var_a1_3 != 0x100) {

                            } else {
                                var_a2_3 = 0xFC6268C4;
                                var_a1_4 = 0xFFD30000;
                                goto block_146;
                            }
                        } else if (var_a1_3 != 0x110) {

                        } else {
                            var_a2_3 = 0xFC624AC4;
                            var_a1_4 = 0xFF970000;
                            goto block_146;
                        }
                    } else {
                        var_a2_3 = 0xFC62E8C5;
                        var_a1_4 = 0xFFD30000;
                        goto block_146;
                    }
                } else {
                    var_a2_3 = 0xFC62EAC5;
                    goto block_145;
                }
            } else if (var_a1_3 != 0x1011) {
                if (var_a1_3 < 0x1012) {
                    if (var_a1_3 != 0x1001) {
                        if (var_a1_3 < 0x1002) {
                            if (var_a1_3 != 0x1000) {

                            } else {
                                var_a2_3 = 0xFC126C24;
                                var_a1_4 = 0xFFDB0000;
                                goto block_146;
                            }
                        } else if (var_a1_3 != 0x1010) {

                        } else {
                            var_a2_3 = 0xFC126A24;
                            goto block_145;
                        }
                    } else {
                        var_a2_3 = 0xFC12EC25;
                        var_a1_4 = 0xFFDB0000;
                        goto block_146;
                    }
                } else if (var_a1_3 != 0x1101) {
                    if (var_a1_3 < 0x1102) {
                        if (var_a1_3 != 0x1100) {

                        } else {
                            var_a2_3 = 0xFC121824;
                            var_a1_4 = 0xFF330000;
                            goto block_146;
                        }
                    } else if (var_a1_3 != 0x1110) {
                        if (var_a1_3 != 0x1111) {

                        } else {
                            var_a2_3 = 0xFC129A25;
                            var_a1_4 = 0xFF370000;
                            goto block_146;
                        }
                    } else {
                        var_a2_3 = 0xFC121A24;
                        var_a1_4 = 0xFF370000;
                        goto block_146;
                    }
                } else {
                    var_a2_3 = 0xFC129825;
                    var_a1_4 = 0xFF330000;
                    goto block_146;
                }
            } else {
                var_a2_3 = 0xFC12EA25;
block_145:
                var_a1_4 = 0xFFD70000;
                goto block_146;
            }
        } else {
            var_a2_3 = 0xFC62CAC5;
            var_a1_4 = 0xFF970000;
block_146:
            temp_v1_7 = gfxDlCursor;
            gfxDlCursor += 8;
            M2C_FIELD(temp_v1_7, s32 *, 0) = var_a2_3;
            M2C_FIELD(temp_v1_7, s32 *, 4) = (s32) (var_a1_4 | 0xFFFF);
        }
    }
    temp_v1_8 = ((u16) M2C_FIELD(arg0, u16 *, 0x10) >> 2) & 1;
    if ((D_800D61A4 != temp_v1_8) || (gSpriteDirtyFlag != 0)) {
        D_800D61A4 = temp_v1_8;
        if (var_s2 == 0) {
            temp_a0_11 = gfxDlCursor;
            gfxDlCursor += 8;
            M2C_FIELD(temp_a0_11, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_a0_11, s32 *, 4) = 0;
        }
        if (temp_v1_8 != 0) {
            temp_a0_12 = gfxDlCursor;
            gfxDlCursor += 8;
            M2C_FIELD(temp_a0_12, s32 *, 0) = 0xE3001201;
            M2C_FIELD(temp_a0_12, s32 *, 4) = 0x2000;
        } else {
            temp_v1_9 = gfxDlCursor;
            gfxDlCursor += 8;
            M2C_FIELD(temp_v1_9, s32 *, 0) = 0xE3001201;
            M2C_FIELD(temp_v1_9, s32 *, 4) = 0;
        }
    }
    gSpriteDirtyFlag = 0;
}
