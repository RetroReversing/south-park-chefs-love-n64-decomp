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

void getClipBox(s32 *, s32 *, s32 *, s32 *); /* matched callee */
void setRenderMode(s32); /* matched callee */
void setRdpColor(u32); /* matched callee */
void drawSpriteQuad(f32, f32, f32, f32, f32, s32, s32, s32, s32); /* matched callee */
void setDisplayMatrix(void *); /* matched callee */
M2C_UNK func_8012FB24(f32, f32, s32 *, M2C_UNK, f32, f32, f32, f32, f32, f32, f32, u32, u32, u32, u32); /* extern */
M2C_UNK setCombineMode();              /* extern */
M2C_UNK func_80134448(s32, s32, s32, s32, f32, f32, f32, f32); /* extern */
M2C_UNK drawTextureRect(s32, s32, s32, s32, f32, f32, f32, f32); /* extern */
extern s32 D_800C4FC0;
extern s32 D_800C4FCC;
extern s32 D_800C4FD0;
extern s32 curCombineState;
extern s32 curRenderMode;
extern s32 vertexBatchMode;
extern s32 curTextureState;
extern s32 gDisplayMatrixState;
extern s32 D_800C4FF8;
extern s32 pipeSyncEmitted;
extern s32 *gfxDlCursor;
extern M2C_UNK D_800D6130;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
} Rec_func_80133940_D_800D60D0;
extern Rec_func_80133940_D_800D60D0 renderModeFlags;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80133940_temp_v1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80133940_temp_v1_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80133940_temp_a0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80133940_temp_v1_3;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80133940_temp_a0_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80133940_temp_v1_4;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80133940_temp_v1_5;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80133940_temp_v1_6;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80133940_temp_v1_7;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80133940_var_a0_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80133940_temp_v1_8;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80133940_temp_v1_9;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80133940_temp_a0_3;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80133940_temp_v1_10;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80133940_temp_v1_11;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80133940_temp_v1_12;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80133940_temp_v1_13;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80133940_temp_v1_14;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80133940_temp_v1_15;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80133940_temp_a0_4;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80133940_temp_v1_16;

void drawClippedQuad(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, u32 arg9) {
    s32 sp78;
    s32 sp7C;
    s32 sp80;
    s32 sp84;
    M2C_UNK var_a0;
    M2C_UNK var_a0_3;
    M2C_UNK var_a1_2;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fs0;
    f32 var_fs1;
    f32 var_fs2;
    f32 var_fs3;
    f32 var_fs4;
    f32 var_fs5;
    s32 *temp_a0;
    s32 *temp_a0_2;
    s32 *temp_a0_3;
    s32 *temp_a0_4;
    s32 *temp_v1;
    s32 *temp_v1_10;
    s32 *temp_v1_11;
    s32 *temp_v1_12;
    s32 *temp_v1_13;
    s32 *temp_v1_14;
    s32 *temp_v1_15;
    s32 *temp_v1_16;
    s32 *temp_v1_2;
    s32 *temp_v1_3;
    s32 *temp_v1_4;
    s32 *temp_v1_5;
    s32 *temp_v1_6;
    s32 *temp_v1_7;
    s32 *temp_v1_8;
    s32 *temp_v1_9;
    s32 *var_a0_2;
    s32 *var_a1_4;
    s32 temp_s3;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a1;
    s32 var_a1_3;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;

    var_fs3 = arg3;
    var_fs2 = arg4;
    var_fs0 = arg5;
    var_fs1 = arg6;
    var_fs4 = arg7;
    temp_fv1 = *(f32 *)0x13B960;
    var_fs5 = arg8;
    if ((!(var_fs3 < temp_fv1) || !(*(f32 *)0x13B964 < var_fs3)) && (!(var_fs2 < temp_fv1) || !(*(f32 *)0x13B968 < var_fs2))) {
        if ((renderModeFlags.m8 == 0) || (renderModeFlags.m4 == 0)) {
            drawSpriteQuad(arg0, arg1, arg2, var_fs3, var_fs2, (s32) arg9, (s32) arg9, (s32) arg9, (s32) arg9);
            return;
        }
        temp_s3 = (arg9 >> 0x18) != 0xFF;
        if (renderModeFlags.m0 != 0) {
            pipeSyncEmitted = 0;
            setRenderMode(0xD);
            var_a1 = 0xE;
            if (renderModeFlags.m8 == 0) {
                var_a1 = 0xF;
            }
            if (var_a1 != curTextureState) {
                curTextureState = var_a1;
                if (pipeSyncEmitted == 0) {
                    pipeSyncEmitted = 1;
                    temp_v1 = gfxDlCursor;
                    gfxDlCursor += 8;
                    (((Rec_func_80133940_temp_v1 *) temp_v1)->m0) = 0xE7000000;
                    (((Rec_func_80133940_temp_v1 *) temp_v1)->m4) = 0;
                }
                if (var_a1 == 0xE) {
                    temp_v1_2 = gfxDlCursor;
                    gfxDlCursor += 8;
                    (((Rec_func_80133940_temp_v1_2 *) temp_v1_2)->m0) = 0xD7000002;
                    (((Rec_func_80133940_temp_v1_2 *) temp_v1_2)->m4) = 0x80008000;
                } else if (var_a1 == 0xF) {
                    temp_a0 = gfxDlCursor;
                    gfxDlCursor += 8;
                    (((Rec_func_80133940_temp_a0 *) temp_a0)->m0) = 0xD7000000;
                    (((Rec_func_80133940_temp_a0 *) temp_a0)->m4) = 0x80008000;
                }
            }
            if (vertexBatchMode != 9) {
                vertexBatchMode = 9;
            }
            if (gDisplayMatrixState != 0x10) {
                gDisplayMatrixState = 0x10;
                setDisplayMatrix(&D_800D6130);
            }
            var_a0 = 4;
            if (D_800C4FD0 != 0) {
                var_a0 = 5;
            }
            setCombineMode(var_a0);
            if (curRenderMode != 7) {
                curRenderMode = 7;
                if (pipeSyncEmitted == 0) {
                    pipeSyncEmitted = 1;
                    temp_v1_3 = gfxDlCursor;
                    gfxDlCursor += 8;
                    (((Rec_func_80133940_temp_v1_3 *) temp_v1_3)->m0) = 0xE7000000;
                    (((Rec_func_80133940_temp_v1_3 *) temp_v1_3)->m4) = 0;
                }
                temp_a0_2 = gfxDlCursor;
                gfxDlCursor += 8;
                (((Rec_func_80133940_temp_a0_2 *) temp_a0_2)->m0) = 0xE3000C00;
                (((Rec_func_80133940_temp_a0_2 *) temp_a0_2)->m4) = 0x80000;
            }
            var_a1_2 = 0x16;
            if (renderModeFlags.mC != 0) {
                var_a1_2 = 0x15;
                if (temp_s3 != 0) {
                    var_a0_2 = &curCombineState;
                    if (curCombineState != 0x15) {
                        curCombineState = 0x15;
                        if (pipeSyncEmitted == 0) {
                            pipeSyncEmitted = 1;
                            temp_v1_4 = gfxDlCursor;
                            gfxDlCursor += 8;
                            (((Rec_func_80133940_temp_v1_4 *) temp_v1_4)->m0) = 0xE7000000;
                            (((Rec_func_80133940_temp_v1_4 *) temp_v1_4)->m4) = 0;
                        }
                        if (renderModeFlags.m10 != 0) {
                            var_a3 = 0x404A50;
                            var_a2 = 0x104A50;
                        } else {
                            var_a3 = 0x404240;
                            var_a2 = 0x104240;
                        }
                        goto block_55;
                    }
                } else {
                    var_a1_2 = 0x17;
                    if (D_800C4FCC != 0) {
                        var_a0_2 = &curCombineState;
                        if (curCombineState != 0x17) {
                            curCombineState = 0x17;
                            if (pipeSyncEmitted == 0) {
                                pipeSyncEmitted = 1;
                                temp_v1_5 = gfxDlCursor;
                                gfxDlCursor += 8;
                                (((Rec_func_80133940_temp_v1_5 *) temp_v1_5)->m0) = 0xE7000000;
                                (((Rec_func_80133940_temp_v1_5 *) temp_v1_5)->m4) = 0;
                            }
                            if (renderModeFlags.m10 != 0) {
                                var_a3 = 0x443078;
                                var_a2 = 0x113078;
                            } else {
                                var_a3 = 0x443048;
                                var_a2 = 0x113048;
                            }
                            goto block_55;
                        }
                    } else {
                        var_a1_2 = 0x16;
                        var_a0_2 = &curCombineState;
                        if (curCombineState != 0x16) {
                            curCombineState = 0x16;
                            if (pipeSyncEmitted == 0) {
                                pipeSyncEmitted = 1;
                                temp_v1_6 = gfxDlCursor;
                                gfxDlCursor += 8;
                                (((Rec_func_80133940_temp_v1_6 *) temp_v1_6)->m0) = 0xE7000000;
                                (((Rec_func_80133940_temp_v1_6 *) temp_v1_6)->m4) = 0;
                            }
                            if (renderModeFlags.m10 == 0) {
                                goto block_54;
                            }
                            goto block_52;
                            goto block_55;
                        }
                    }
                }
            } else {
                var_a0_2 = &curCombineState;
                if (curCombineState != 0x16) {
                    curCombineState = 0x16;
                    if (pipeSyncEmitted == 0) {
                        pipeSyncEmitted = 1;
                        temp_v1_7 = gfxDlCursor;
                        gfxDlCursor += 8;
                        (((Rec_func_80133940_temp_v1_7 *) temp_v1_7)->m0) = 0xE7000000;
                        (((Rec_func_80133940_temp_v1_7 *) temp_v1_7)->m4) = 0;
                    }
                    if (renderModeFlags.m10 != 0) {
block_52:
                        var_a3 = 0x442230;
                        var_a2 = 0x112230;
                    } else {
block_54:
                        var_a3 = 0x0C084000;
                        var_a2 = 0x03024000;
                    }
block_55:
                    var_a1_2 = 0xE200001C;
                    var_a0_2 = gfxDlCursor;
                    gfxDlCursor += 8;
                    (((Rec_func_80133940_var_a0_2 *) var_a0_2)->m0) = 0xE200001C;
                    (((Rec_func_80133940_var_a0_2 *) var_a0_2)->m4) = (s32) (var_a3 | var_a2);
                }
            }
            D_800C4FF8 = 0x13;
            func_8012FB24(arg0, arg1, var_a0_2, var_a1_2, arg2, var_fs3, var_fs2, var_fs0, var_fs1, var_fs4, var_fs5, arg9, arg9, arg9, arg9);
            return;
        }
        pipeSyncEmitted = 0;
        setRenderMode(0xD);
        var_a1_3 = 0xE;
        if (renderModeFlags.m8 == 0) {
            var_a1_3 = 0xF;
        }
        if (var_a1_3 != curTextureState) {
            curTextureState = var_a1_3;
            if (pipeSyncEmitted == 0) {
                pipeSyncEmitted = 1;
                temp_v1_8 = gfxDlCursor;
                gfxDlCursor += 8;
                (((Rec_func_80133940_temp_v1_8 *) temp_v1_8)->m0) = 0xE7000000;
                (((Rec_func_80133940_temp_v1_8 *) temp_v1_8)->m4) = 0;
            }
            if (var_a1_3 == 0xE) {
                temp_v1_9 = gfxDlCursor;
                gfxDlCursor += 8;
                (((Rec_func_80133940_temp_v1_9 *) temp_v1_9)->m0) = 0xD7000002;
                (((Rec_func_80133940_temp_v1_9 *) temp_v1_9)->m4) = 0x80008000;
            } else if (var_a1_3 == 0xF) {
                temp_a0_3 = gfxDlCursor;
                gfxDlCursor += 8;
                (((Rec_func_80133940_temp_a0_3 *) temp_a0_3)->m0) = 0xD7000000;
                (((Rec_func_80133940_temp_a0_3 *) temp_a0_3)->m4) = 0x80008000;
            }
        }
        setRdpColor(arg9);
        var_a1_4 = &pipeSyncEmitted;
        if (curRenderMode != 8) {
            curRenderMode = 8;
            if (pipeSyncEmitted == 0) {
                pipeSyncEmitted = 1;
                temp_v1_10 = gfxDlCursor;
                gfxDlCursor += 8;
                (((Rec_func_80133940_temp_v1_10 *) temp_v1_10)->m0) = 0xE7000000;
                (((Rec_func_80133940_temp_v1_10 *) temp_v1_10)->m4) = 0;
            }
            var_a1_4 = (s32 *)0xE3000C00;
            temp_v1_11 = gfxDlCursor;
            gfxDlCursor += 8;
            (((Rec_func_80133940_temp_v1_11 *) temp_v1_11)->m0) = 0xE3000C00;
            (((Rec_func_80133940_temp_v1_11 *) temp_v1_11)->m4) = 0;
        }
        var_a0_3 = 2;
        if (D_800C4FCC != 0) {
            var_a0_3 = 1;
        }
        setCombineMode(var_a0_3, var_a1_4);
        if (renderModeFlags.mC != 0) {
            if (temp_s3 != 0) {
                if (curCombineState != 0x15) {
                    curCombineState = 0x15;
                    if (pipeSyncEmitted == 0) {
                        pipeSyncEmitted = 1;
                        temp_v1_12 = gfxDlCursor;
                        gfxDlCursor += 8;
                        (((Rec_func_80133940_temp_v1_12 *) temp_v1_12)->m0) = 0xE7000000;
                        (((Rec_func_80133940_temp_v1_12 *) temp_v1_12)->m4) = 0;
                    }
                    if (renderModeFlags.m10 != 0) {
                        var_a3_2 = 0x404A50;
                        var_a2_2 = 0x104A50;
                    } else {
                        var_a3_2 = 0x404240;
                        var_a2_2 = 0x104240;
                    }
                    goto block_99;
                }
            } else if (D_800C4FCC != 0) {
                if (curCombineState != 0x17) {
                    curCombineState = 0x17;
                    if (pipeSyncEmitted == 0) {
                        pipeSyncEmitted = 1;
                        temp_v1_13 = gfxDlCursor;
                        gfxDlCursor += 8;
                        (((Rec_func_80133940_temp_v1_13 *) temp_v1_13)->m0) = 0xE7000000;
                        (((Rec_func_80133940_temp_v1_13 *) temp_v1_13)->m4) = 0;
                    }
                    if (renderModeFlags.m10 != 0) {
                        var_a3_2 = 0x443078;
                        var_a2_2 = 0x113078;
                    } else {
                        var_a3_2 = 0x443048;
                        var_a2_2 = 0x113048;
                    }
                    goto block_99;
                }
            } else if (curCombineState != 0x16) {
                curCombineState = 0x16;
                if (pipeSyncEmitted == 0) {
                    pipeSyncEmitted = 1;
                    temp_v1_14 = gfxDlCursor;
                    gfxDlCursor += 8;
                    (((Rec_func_80133940_temp_v1_14 *) temp_v1_14)->m0) = 0xE7000000;
                    (((Rec_func_80133940_temp_v1_14 *) temp_v1_14)->m4) = 0;
                }
                if (renderModeFlags.m10 == 0) {
                    goto block_98;
                }
                goto block_96;
                goto block_99;
            }
        } else if (curCombineState != 0x16) {
            curCombineState = 0x16;
            if (pipeSyncEmitted == 0) {
                pipeSyncEmitted = 1;
                temp_v1_15 = gfxDlCursor;
                gfxDlCursor += 8;
                (((Rec_func_80133940_temp_v1_15 *) temp_v1_15)->m0) = 0xE7000000;
                (((Rec_func_80133940_temp_v1_15 *) temp_v1_15)->m4) = 0;
            }
            if (renderModeFlags.m10 != 0) {
block_96:
                var_a3_2 = 0x442230;
                var_a2_2 = 0x112230;
            } else {
block_98:
                var_a3_2 = 0x0C084000;
                var_a2_2 = 0x03024000;
            }
block_99:
            temp_a0_4 = gfxDlCursor;
            gfxDlCursor += 8;
            (((Rec_func_80133940_temp_a0_4 *) temp_a0_4)->m0) = 0xE200001C;
            (((Rec_func_80133940_temp_a0_4 *) temp_a0_4)->m4) = (s32) (var_a3_2 | var_a2_2);
        }
        D_800C4FF8 = 0x14;
        if (pipeSyncEmitted == 0) {
            pipeSyncEmitted = 1;
            temp_v1_16 = gfxDlCursor;
            gfxDlCursor += 8;
            (((Rec_func_80133940_temp_v1_16 *) temp_v1_16)->m0) = 0xE7000000;
            (((Rec_func_80133940_temp_v1_16 *) temp_v1_16)->m4) = 0;
        }
        temp_ft0 = *(f32 *)0x13B96C;
        var_s0 = (s32) arg0;
        var_s1 = (s32) arg1;
        var_s2 = (s32) ((arg0 + var_fs3) - temp_ft0);
        var_s3 = (s32) ((arg1 + var_fs2) - temp_ft0);
        temp_v0 = var_s0;
        if (var_s2 < var_s0) {
            var_s0 = var_s2;
            var_s2 = temp_v0;
            temp_fv0 = var_fs0;
            var_fs0 = var_fs4;
            var_fs4 = temp_fv0;
            var_fs3 = -var_fs3;
        }
        temp_v0_2 = var_s1;
        if (var_s3 < var_s1) {
            var_s1 = var_s3;
            var_s3 = temp_v0_2;
            temp_fv0_2 = var_fs1;
            var_fs1 = var_fs5;
            var_fs5 = temp_fv0_2;
            var_fs2 = -var_fs2;
        }
        getClipBox(&sp78, &sp7C, &sp80, &sp84);
        if ((sp80 < var_s2) || (var_s0 < sp78) || (sp84 < var_s3) || (var_s1 < sp7C)) {
            if ((sp80 >= var_s0) && (sp84 >= var_s1) && (var_s2 >= sp78) && (var_s3 >= sp7C)) {
                if (var_s1 < sp7C) {
                    temp_fv1_2 = ((f32) (sp7C - var_s1) / var_fs2) * (var_fs5 - var_fs1);
                    var_s1 = sp7C;
                    var_fs2 = (f32) ((var_s3 - var_s1) + 1);
                    var_fs1 += temp_fv1_2;
                }
                if (sp84 < var_s3) {
                    var_s3 = sp84;
                    var_fs5 = var_fs1 + (((f32) (sp84 - var_s1) / var_fs2) * (var_fs5 - var_fs1));
                }
                if (var_s0 < sp78) {
                    temp_fv1_3 = ((f32) (sp78 - var_s0) / var_fs3) * (var_fs4 - var_fs0);
                    var_s0 = sp78;
                    var_fs3 = (f32) ((var_s2 - var_s0) + 1);
                    var_fs0 += temp_fv1_3;
                }
                if (sp80 < var_s2) {
                    var_s2 = sp80;
                    var_fs4 = var_fs0 + (((f32) (sp80 - var_s0) / var_fs3) * (var_fs4 - var_fs0));
                }
                goto block_122;
            }
        } else {
block_122:
            if (!(var_fs4 < var_fs0)) {
                if (!(var_fs5 < var_fs1)) {
                    if (D_800C4FC0 != 0) {
                        goto block_125;
                    }
                    drawTextureRect(var_s0, var_s1, var_s2, var_s3, var_fs0, var_fs1, var_fs4, var_fs5);
                } else {
                    goto block_126;
                }
            } else {
block_125:
block_126:
                func_80134448(var_s0, var_s1, var_s2, var_s3, var_fs0, var_fs1, var_fs4, var_fs5);
            }
        }
    }
}
