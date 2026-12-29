/* its saved C fitted to the target by autopilot */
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

s32 getActiveSlotValue(void); /* matched callee */
void setRenderMode(s32); /* matched callee */
void setDisplayMatrix(void *); /* matched callee */
void *audioAccountBytes(s32);                           /* extern */
M2C_UNK buildVertexBatch(s32);                         /* extern */
M2C_UNK setCombineMode(M2C_UNK);                     /* extern */
extern s32 D_800C4FB8;
extern s32 D_800C4FBC;
extern s32 D_800C4FCC;
extern s32 D_800C4FD0;
extern s32 curCombineState;
extern s32 curRenderMode;
extern s32 vertexBatchMode;
extern s32 curTextureState;
extern s32 gDisplayMatrixState;
extern s32 D_800C4FF8;
extern s32 pipeSyncEmitted;
extern void *gfxDlCursor;
extern s32 renderModeFlags;
extern s32 D_800D60D8;
extern M2C_UNK gDisplayMatrixCopy;

void func_80132CE0(void *arg0, s32 arg1, s16 *arg2, s32 arg3) {
    M2C_UNK var_a0;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv1;
    s16 *var_s2;
    s16 temp_a0_6;
    s16 temp_a0_7;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v1_12;
    s16 temp_v1_13;
    s16 temp_v1_14;
    s32 *var_v1_2;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_v0;
    s32 var_a1;
    s32 var_a2;
    s32 var_a3;
    s32 var_s1;
    s32 var_s3;
    s32 var_t1;
    s32 var_t1_2;
    s32 var_t1_3;
    u32 temp_a2_2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a1;
    void *temp_a1_4;
    void *temp_a1_5;
    void *temp_a2;
    void *temp_a3;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    void *var_a0_2;
    void *var_a1_2;
    void *var_a2_2;
    void *var_t0;
    void *var_v1;

    var_s2 = arg2;
    var_s3 = arg3;
    var_s1 = 0;
    var_t1 = 0;
    D_800C4FF8 = 0;
    if (arg1 > 0) {
        var_v1 = arg0;
loop_2:
        var_t1 += 1;
        if ((M2C_FIELD(var_v1, s32 *, 0x14) & 0xFF000000) == 0xFF000000) {
            var_v1 += 0x18;
            if (var_t1 < arg1) {
                goto loop_2;
            }
        }
 else {
            var_s1 = 24;
        }
    }
    pipeSyncEmitted = 0;
    if (D_800D60D8 != 0) {
        setRenderMode(0xD);
        var_a0 = 1;
        if (D_800C4FD0 != 0) {

        }
 else {
            var_a0 = 4;
        }
        setCombineMode(var_a0);
        var_a1 = 0xE;
        if (D_800D60D8 == 0) {
            var_a1 = 0xF;
        }
        if (var_a1 != curTextureState) {
            curTextureState = var_a1;
            if (pipeSyncEmitted == 0) {
                pipeSyncEmitted = 1;
                temp_v1 = gfxDlCursor;
                gfxDlCursor += 8;
                M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
                M2C_FIELD(temp_v1, s32 *, 4) = 0;
            }
            if (var_a1 == 0xE) {
                temp_v1_2 = gfxDlCursor;
                gfxDlCursor += 8;
                M2C_FIELD(temp_v1_2, s32 *, 0) = 0xD7000002;
                M2C_FIELD(temp_v1_2, s32 *, 4) = 0x80008000;
            }
 else if (var_a1 == 0xF) {
                temp_a0 = gfxDlCursor;
                gfxDlCursor += 8;
                M2C_FIELD(temp_a0, s32 *, 0) = 0xD7000000;
                M2C_FIELD(temp_a0, s32 *, 4) = 0x80008000;
            }
        }
        var_v1_2 = &renderModeFlags;
        if (M2C_FIELD(&renderModeFlags, s32 *, 0xC) != 0) {
            if (var_s1 != 0) {
                if (curCombineState != 0x15) {
                    curCombineState = 0x15;
                    if (pipeSyncEmitted == 0) {
                        pipeSyncEmitted = 1;
                        temp_v1_3 = gfxDlCursor;
                        gfxDlCursor += 8;
                        M2C_FIELD(temp_v1_3, s32 *, 0) = 0xE7000000;
                        M2C_FIELD(temp_v1_3, s32 *, 4) = 0;
                    }
                    if (M2C_FIELD(&renderModeFlags, s32 *, 0x10) != 0) {
                        goto block_25;
                    }
                    goto block_49;
                    goto block_57;
                }
            }
 else if (D_800C4FCC != 0) {
                if (curCombineState != 0x17) {
                    curCombineState = 0x17;
                    if (pipeSyncEmitted == 0) {
                        pipeSyncEmitted = 1;
                        temp_v1_4 = gfxDlCursor;
                        gfxDlCursor += 8;
                        M2C_FIELD(temp_v1_4, s32 *, 0) = 0xE7000000;
                        M2C_FIELD(temp_v1_4, s32 *, 4) = 0;
                    }
                    if (M2C_FIELD(&renderModeFlags, s32 *, 0x10) != 0) {
                        var_a3 = 0x443078;
                        var_a2 = 0x113078;
                    }
 else {
                        var_a3 = 0x443048;
                        var_a2 = 0x113048;
                    }
                    goto block_57;
                }
            }
 else {
                goto block_33;
            }
        }
 else {
            goto block_34;
        }
    }
 else {
        setRenderMode(0xD);
        setCombineMode(6);
        if (curTextureState != 0xF) {
            curTextureState = 0xF;
            if (pipeSyncEmitted == 0) {
                pipeSyncEmitted = 1;
                temp_v1_5 = gfxDlCursor;
                gfxDlCursor += 8;
                M2C_FIELD(temp_v1_5, s32 *, 0) = 0xE7000000;
                M2C_FIELD(temp_v1_5, s32 *, 4) = 0;
            }
            temp_a0_2 = gfxDlCursor;
            gfxDlCursor += 8;
            M2C_FIELD(temp_a0_2, s32 *, 0) = 0xD7000000;
            M2C_FIELD(temp_a0_2, s32 *, 4) = 0x80008000;
        }

        if (M2C_FIELD(&renderModeFlags, s32 *, 0xC) != 0) {
            if (var_s1 != 0) {
                if (curCombineState != 0x15) {
                    curCombineState = 0x15;
                    if (pipeSyncEmitted == 0) {
                        pipeSyncEmitted = 1;
                        temp_v1_6 = gfxDlCursor;
                        gfxDlCursor += 8;
                        M2C_FIELD(temp_v1_6, s32 *, 0) = 0xE7000000;
                        M2C_FIELD(temp_v1_6, s32 *, 4) = 0;
                    }
                    if (M2C_FIELD(&renderModeFlags, s32 *, 0x10) == 0) {
block_49:
                        var_a3 = 0x404240;
                        var_a2 = 0x104240;
                    }
 else {
block_25:
                        var_a3 = 0x404A50;
                        var_a2 = 0x104A50;
                    }
                    goto block_57;
                }
            }
 else {
block_33:
block_34:
                if (curCombineState != 0x16) {
                    curCombineState = 0x16;
                    if (pipeSyncEmitted == 0) {
                        pipeSyncEmitted = 1;
                        temp_v1_7 = gfxDlCursor;
                        gfxDlCursor += 8;
                        M2C_FIELD(temp_v1_7, s32 *, 0) = 0xE7000000;
                        M2C_FIELD(temp_v1_7, s32 *, 4) = 0;
                    }
                    if (M2C_FIELD(var_v1_2, s32 *, 0x10) == 0) {
                        goto block_56;
                    }
                    goto block_54;
                    goto block_57;
                }
            }
        }
 else if (curCombineState != 0x16) {
            curCombineState = 0x16;
            if (pipeSyncEmitted == 0) {
                pipeSyncEmitted = 1;
                temp_v1_8 = gfxDlCursor;
                gfxDlCursor += 8;
                M2C_FIELD(temp_v1_8, s32 *, 0) = 0xE7000000;
                M2C_FIELD(temp_v1_8, s32 *, 4) = 0;
            }
            if (M2C_FIELD(&renderModeFlags, s32 *, 0x10) != 0) {
block_54:
                var_a3 = 0x442230;
                var_a2 = 0x112230;
            }
 else {
block_56:
                var_a3 = 0x0C084000;
                var_a2 = 0x03024000;
            }
block_57:
            temp_a0_3 = gfxDlCursor;
            gfxDlCursor += 8;
            M2C_FIELD(temp_a0_3, s32 *, 0) = 0xE200001C;
            M2C_FIELD(temp_a0_3, s32 *, 4) = (s32) (var_a3 | var_a2);
        }
    }
    if (M2C_FIELD(&renderModeFlags, s32 *, 0) != 0) {
        if (curRenderMode != 7) {
            curRenderMode = 7;
            if (pipeSyncEmitted == 0) {
                pipeSyncEmitted = 1;
                temp_v1_9 = gfxDlCursor;
                gfxDlCursor += 8;
                M2C_FIELD(temp_v1_9, s32 *, 0) = 0xE7000000;
                M2C_FIELD(temp_v1_9, s32 *, 4) = 0;
            }
            temp_a0_4 = gfxDlCursor;
            gfxDlCursor += 8;
            M2C_FIELD(temp_a0_4, s32 *, 0) = 0xE3000C00;
            M2C_FIELD(temp_a0_4, s32 *, 4) = 0x80000;
        }
        if (vertexBatchMode != 9) {
            vertexBatchMode = 9;
        }
        if (gDisplayMatrixState != 0x11) {
            gDisplayMatrixState = 0x11;
            setDisplayMatrix(&gDisplayMatrixCopy);
        }
        var_t1_2 = 0;
        temp_a2 = audioAccountBytes(arg1 * 0x10);
        if (arg1 > 0) {
            var_a1_2 = temp_a2;
            var_a0_2 = arg0;
            __repair_rows: {
                M2C_FIELD(var_a1_2, s16 *, 0) = (s16) (s32) M2C_FIELD(var_a0_2, f32 *, 0);
                M2C_FIELD(var_a1_2, s16 *, 2) = (s16) (s32) M2C_FIELD(var_a0_2, f32 *, 4);
                M2C_FIELD(var_a1_2, s16 *, 4) = (s16) (s32) M2C_FIELD(var_a0_2, f32 *, 8);
                M2C_FIELD(var_a1_2, s16 *, 8) = (s16) (s32) (M2C_FIELD(var_a0_2, f32 *, 0xC) * (f32) (D_800C4FB8 << 6));
                M2C_FIELD(var_a1_2, s16 *, 0xA) = (s16) (s32) (M2C_FIELD(var_a0_2, f32 *, 0x10) * (f32) (D_800C4FBC << 6));
                M2C_FIELD(var_a1_2, s8 *, 0xC) = (s8) ((u32) (M2C_FIELD(var_a0_2, s32 *, 0x14) & 0xFF0000) >> 0x10);
                M2C_FIELD(var_a1_2, u8 *, 0xD) = (u8) M2C_FIELD(var_a0_2, u8 *, 0x16);
                var_t1_2 += 1;
                M2C_FIELD(var_a1_2, u8 *, 0xE) = (u8) M2C_FIELD(var_a0_2, u8 *, 0x17);
                temp_v0 = M2C_FIELD(var_a0_2, s32 *, 0x14);
                var_a0_2 += 0x18;
                M2C_FIELD(var_a1_2, s8 *, 0xF) = (s8) ((u32) (temp_v0 & 0xFF000000) >> 0x18);
                var_a1_2 += 0x10;
            }
if (var_t1_2 < arg1) goto __repair_rows;
        }
        temp_a1 = gfxDlCursor;
        gfxDlCursor += 8;
        M2C_FIELD(temp_a1, s32 *, 0) = (s32) (((arg1 & 0xFF) << 0xC) | (((arg1 & 0x7F) * 2) | 0x01000000));
        M2C_FIELD(temp_a1, M2C_UNK **, 4) = temp_a2;
    }
 else {
        if (curRenderMode != 8) {
            curRenderMode = 8;
            if (pipeSyncEmitted == 0) {
                pipeSyncEmitted = 1;
                temp_v1_10 = gfxDlCursor;
                gfxDlCursor += 8;
                M2C_FIELD(temp_v1_10, s32 *, 0) = 0xE7000000;
                M2C_FIELD(temp_v1_10, s32 *, 4) = 0;
            }
            temp_v1_11 = gfxDlCursor;
            gfxDlCursor += 8;
            M2C_FIELD(temp_v1_11, s32 *, 0) = 0xE3000C00;
            M2C_FIELD(temp_v1_11, s32 *, 4) = 0;
        }
        if (vertexBatchMode != 0xB) {
            buildVertexBatch(getActiveSlotValue());
            vertexBatchMode = 0xB;
        }
        var_t1_3 = 0;
        if (arg1 > 0) {
            temp_ft2 = *(f32 *)0x13B95C;
            var_t0 = arg0;
            do {
                temp_ft0 = M2C_FIELD(var_t0, f32 *, 0);
                temp_ft1 = M2C_FIELD(var_t0, f32 *, 4);
                temp_fv0 = M2C_FIELD(var_t0, f32 *, 0xC);
                temp_fv1 = M2C_FIELD(var_t0, f32 *, 0x10);
                temp_a2_2 = M2C_FIELD(var_t0, u32 *, 0x14);
                var_t0 += 0x18;
                temp_a1_2 = var_t1_3 * 2;
                var_t1_3 += 1;
                temp_a1_3 = temp_a1_2 & 0xFFFF;
                temp_a0_5 = gfxDlCursor + 8;
                M2C_FIELD(gfxDlCursor, s32 *, 0) = (s32) (temp_a1_3 | 0x02180000);
                M2C_FIELD(gfxDlCursor, s32 *, 4) = (s32) (((s32) temp_ft0 << 0x12) | (((s32) temp_ft1 & 0xFFFF) * 4));
                temp_a3 = temp_a0_5 + 8;
                M2C_FIELD(gfxDlCursor, s32 *, 8) = (s32) (temp_a1_3 | 0x02100000);
                M2C_FIELD(temp_a0_5, s32 *, 4) = (s32) (((temp_a2_2 << 8) & ~0xFF) | (temp_a2_2 >> 0x18));
                gfxDlCursor = temp_a0_5;
                gfxDlCursor = temp_a3;
                gfxDlCursor = temp_a0_5 + 0x10;
                M2C_FIELD(temp_a0_5, s32 *, 8) = (s32) (temp_a1_3 | 0x02140000);
                M2C_FIELD(temp_a3, s32 *, 4) = (s32) ((((s32) (temp_fv0 * temp_ft2) << 0x10) & 0xFFFF0000) | ((s32) (temp_fv1 * temp_ft2) & 0xFFFF));
            } while (var_t1_3 < arg1);
        }
    }
    if (var_s3 & 1) {
        var_s3 -= 1;
        temp_a0_6 = M2C_FIELD(var_s2, s16 *, 4);
        temp_a1_4 = gfxDlCursor;
        gfxDlCursor += 8;
        temp_v0_2 = M2C_FIELD(var_s2, s16 *, 0);
        temp_v1_12 = M2C_FIELD(var_s2, s16 *, 2);
        var_s2 += 6;
        M2C_FIELD(temp_a1_4, s32 *, 4) = 0;
        M2C_FIELD(temp_a1_4, s32 *, 0) = (s32) ((((temp_v0_2 * 2) & 0xFF) << 0x10) | ((temp_v1_12 << 9) & 0xFE00) | ((temp_a0_6 * 2) & 0xFF) | 0x05000000);
    }
    if (var_s3 != 0) {
        var_a2_2 = var_s2 + 0xA;
        do {
            var_s3 -= 2;
            temp_a1_5 = gfxDlCursor;
            gfxDlCursor += 8;
            temp_v1_13 = *var_s2;
            var_s2 += 0xC;
            M2C_FIELD(temp_a1_5, s32 *, 0) = (s32) ((((temp_v1_13 * 2) & 0xFF) << 0x10) | ((M2C_FIELD(var_a2_2, s16 *, -8) << 9) & 0xFE00) | ((M2C_FIELD(var_a2_2, s16 *, -6) * 2) & 0xFF) | 0x06000000);
            temp_v0_3 = M2C_FIELD(var_a2_2, s16 *, -4);
            temp_v1_14 = M2C_FIELD(var_a2_2, s16 *, -2);
            temp_a0_7 = M2C_FIELD(var_a2_2, s16 *, 0);
            var_a2_2 += 0xC;
            M2C_FIELD(temp_a1_5, s32 *, 4) = (s32) ((((temp_v0_3 * 2) & 0xFF) << 0x10) | ((temp_v1_14 << 9) & 0xFE00) | ((temp_a0_7 * 2) & 0xFF));
        } while (var_s3 != 0);
    }
}
