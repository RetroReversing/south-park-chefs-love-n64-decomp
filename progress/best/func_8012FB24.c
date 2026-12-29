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

s32 audioAccountBytes(s32); /* matched callee */
void * getDebugViewport(void); /* matched callee */
void getWorldToLocalMatrix(void *, void *); /* matched callee */
void mtxIdentity(void *); /* matched callee */
void objAddPosition(void *, void *); /* matched callee */
void setDisplayMatrix(void *); /* matched callee */
void setThreeFloatFields(void *, f32); /* matched callee */
extern s32 D_800C4FB8;
extern s32 D_800C4FBC;
extern M2C_UNK D_800D6130;
extern M2C_UNK D_800D6170;
extern f32 D_800D6174;
extern f32 D_800D6174;
extern void *gfxDlCursor;
extern M2C_UNK renderModeFlags;

void func_8012FB24(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, u32 arg9, u32 arg10, u32 arg11, u32 arg12) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp20[3];
    f32 sp50;
    f32 sp54;
    f32 sp58;
    f32 sp60;
    f32 sp64;
    f32 sp68;
    f32 sp70;
    f32 sp74;
    f32 sp78;
    f32 sp80;
    f32 sp84;
    f32 sp88;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_fs4;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fs0;
    f32 var_fs1;
    f32 var_fs5;
    s32 var_condition_bit;
    s32 var_condition_bit_2;
    u32 temp_v0;
    u32 temp_v0_2;
    u32 temp_v0_3;
    u32 temp_v0_4;
    u32 var_s2;
    u32 var_s3;
    u32 var_s4;
    u32 var_s5;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a1;
    void *temp_a3;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v1;

    var_fs0 = arg3;
    var_fs1 = arg4;
    var_fs5 = arg5;
    var_s2 = arg9;
    var_s5 = arg10;
    var_s3 = arg11;
    var_s4 = arg12;
    temp_ft0 = arg0 - M2C_FIELD(&D_800D6170, f32 *, 0);
    if (temp_ft0 < 0.0f) {
        var_condition_bit = *(f32 *)0x13B894 < -temp_ft0;
    } else {
        var_condition_bit = *(f32 *)0x13B898 < temp_ft0;
    }
    if (!var_condition_bit) {
        temp_ft0_2 = arg1 - D_800D6174;
        if (temp_ft0_2 < 0.0f) {
            var_condition_bit_2 = *(f32 *)0x13B89C < -temp_ft0_2;
        } else {
            var_condition_bit_2 = *(f32 *)0x13B8A0 < temp_ft0_2;
        }
        if (!var_condition_bit_2) {
            temp_ft0_3 = arg2 - D_800D6174;
            if (temp_ft0_3 < 0.0f) {
                if (*(f32 *)0x13B8A4 < -temp_ft0_3) {
                    goto block_14;
                }
            } else if (*(f32 *)0x13B8A8 < temp_ft0_3) {
                goto block_13;
            }
        } else {
            goto block_13;
        }
    } else {
block_13:
block_14:
        M2C_FIELD(&D_800D6170, f32 *, 0) = arg0;
        M2C_FIELD(&D_800D6170, f32 *, 4) = arg1;
        M2C_FIELD(&D_800D6170, f32 *, 8) = arg2;
        mtxIdentity(&D_800D6130);
        setThreeFloatFields(&D_800D6130, 0.125f);
        objAddPosition(&D_800D6130, &D_800D6170);
        setDisplayMatrix(&D_800D6130);
    }
    if (var_fs0 < 0.0f) {
        temp_fv0 = var_fs5;
        temp_v0 = var_s2;
        var_s2 = var_s5;
        var_s5 = temp_v0;
        temp_v0_2 = var_s3;
        var_s3 = var_s4;
        var_s4 = temp_v0_2;
        var_fs5 = arg7;
        var_fs0 = -var_fs0;
        arg7 = temp_fv0;
    }
    temp_v0_3 = var_s2;
    if (var_fs1 < 0.0f) {
        var_s2 = var_s3;
        var_s3 = temp_v0_3;
        temp_v0_4 = var_s5;
        var_s5 = var_s4;
        var_s4 = temp_v0_4;
        temp_fv0_2 = arg6;
        var_fs1 = -var_fs1;
        arg6 = arg8;
        arg8 = temp_fv0_2;
    }
    temp_fv0_3 = *(f32 *)0x13B8AC;
    temp_fv0_4 = *(f32 *)0x13B8B0;
    temp_fs2 = (arg0 - M2C_FIELD(&D_800D6170, f32 *, 0)) * temp_fv0_4;
    temp_fs3 = (arg1 - M2C_FIELD(&D_800D6170, f32 *, 4)) * temp_fv0_4;
    temp_fs4 = (arg2 - M2C_FIELD(&D_800D6170, f32 *, 8)) * temp_fv0_4;
    temp_fs0 = var_fs0 * temp_fv0_3 * temp_fv0_4;
    temp_fs1 = var_fs1 * temp_fv0_3 * temp_fv0_4;
    getWorldToLocalMatrix(getDebugViewport(), &sp10);
    temp_ft1 = sp10 * temp_fs0;
    temp_ft2 = sp14 * temp_fs0;
    temp_ft3 = sp18 * temp_fs0;
    temp_ft0_4 = sp20[0] * temp_fs1;
    temp_fv1 = sp20[1] * temp_fs1;
    temp_fv0_5 = sp20[2] * temp_fs1;
    sp50 = temp_ft0_4;
    sp54 = temp_fv1;
    temp_fv1_2 = temp_fv1 - temp_ft2;
    sp58 = temp_fv0_5;
    sp60 = temp_ft1;
    sp64 = temp_ft2;
    sp68 = temp_ft3;
    sp80 = temp_ft0_4 + temp_ft1;
    sp84 = temp_fv1 + temp_ft2;
    sp88 = temp_fv0_5 + temp_ft3;
    sp70 = temp_ft0_4 - temp_ft1;
    sp74 = temp_fv1_2;
    sp78 = temp_fv0_5 - temp_ft3;
    temp_v0_5 = audioAccountBytes(0x40);
    M2C_FIELD(temp_v0_5, s8 *, 0xC) = (s8) ((u32) (var_s2 & 0xFF0000) >> 0x10);
    M2C_FIELD(temp_v0_5, s8 *, 0xD) = (s8) (var_s2 >> 8);
    M2C_FIELD(temp_v0_5, s8 *, 0xE) = (s8) var_s2;
    M2C_FIELD(temp_v0_5, s8 *, 0xF) = (s8) (var_s2 >> 0x18);
    M2C_FIELD(temp_v0_5, s16 *, 0) = (s16) (s32) (temp_fs2 + sp80);
    M2C_FIELD(temp_v0_5, s16 *, 2) = (s16) (s32) (temp_fs3 + sp84);
    M2C_FIELD(temp_v0_5, s16 *, 4) = (s16) (s32) (temp_fs4 + sp88);
    M2C_FIELD(temp_v0_5, s16 *, 8) = (s16) (s32) (var_fs5 * (f32) (D_800C4FB8 << 6));
    M2C_FIELD(temp_v0_5, s16 *, 0xA) = (s16) (s32) (arg6 * (f32) (D_800C4FBC << 6));
    temp_a0 = (unsigned char *)(temp_v0_5) + 0x10;
    M2C_FIELD(temp_v0_5, s16 *, 0x10) = (s16) (s32) (temp_fs2 - sp70);
    M2C_FIELD(temp_a0, s16 *, 2) = (s16) (s32) (temp_fs3 - temp_fv1_2);
    M2C_FIELD(temp_a0, s8 *, 0xE) = (s8) var_s3;
    M2C_FIELD(temp_a0, s16 *, 4) = (s16) (s32) (temp_fs4 - sp78);
    M2C_FIELD(temp_a0, s16 *, 8) = (s16) (s32) (var_fs5 * (f32) (D_800C4FB8 << 6));
    M2C_FIELD(temp_a0, s16 *, 0xA) = (s16) (s32) (arg8 * (f32) (D_800C4FBC << 6));
    M2C_FIELD(temp_a0, s8 *, 0xC) = (s8) ((u32) (var_s3 & 0xFF0000) >> 0x10);
    M2C_FIELD(temp_a0, s8 *, 0xD) = (s8) (var_s3 >> 8);
    M2C_FIELD(temp_a0, s8 *, 0xF) = (s8) (var_s3 >> 0x18);
    temp_a1 = (unsigned char *)(temp_v0_5) + 0x20;
    M2C_FIELD(temp_v0_5, s16 *, 0x20) = (s16) (s32) (temp_fs2 - sp80);
    M2C_FIELD(temp_a1, s16 *, 2) = (s16) (s32) (temp_fs3 - sp84);
    M2C_FIELD(temp_a1, s16 *, 4) = (s16) (s32) (temp_fs4 - sp88);
    M2C_FIELD(temp_a1, s8 *, 0xC) = (s8) ((u32) (var_s4 & 0xFF0000) >> 0x10);
    M2C_FIELD(temp_a1, s8 *, 0xD) = (s8) (var_s4 >> 8);
    M2C_FIELD(temp_a1, s8 *, 0xE) = (s8) var_s4;
    M2C_FIELD(temp_a1, s8 *, 0xF) = (s8) (var_s4 >> 0x18);
    temp_a0_2 = (unsigned char *)(temp_v0_5) + 0x30;
    M2C_FIELD(temp_a1, s16 *, 8) = (s16) (s32) (arg7 * (f32) (D_800C4FB8 << 6));
    M2C_FIELD(temp_a1, s16 *, 0xA) = (s16) (s32) (arg8 * (f32) (D_800C4FBC << 6));
    M2C_FIELD(temp_v0_5, s16 *, 0x30) = (s16) (s32) (temp_fs2 + sp70);
    M2C_FIELD(temp_a0_2, s8 *, 0xD) = (s8) (var_s5 >> 8);
    M2C_FIELD(temp_a0_2, s8 *, 0xC) = (s8) ((u32) (var_s5 & 0xFF0000) >> 0x10);
    M2C_FIELD(temp_a0_2, s8 *, 0xE) = (s8) var_s5;
    M2C_FIELD(temp_a0_2, s8 *, 0xF) = (s8) (var_s5 >> 0x18);
    M2C_FIELD(temp_a0_2, s16 *, 2) = (s16) (s32) (temp_fs3 + sp74);
    M2C_FIELD(temp_a0_2, s16 *, 4) = (s16) (s32) (temp_fs4 + sp78);
    M2C_FIELD(temp_a0_2, s16 *, 8) = (s16) (s32) (arg7 * (f32) (D_800C4FB8 << 6));
    M2C_FIELD(temp_a0_2, s16 *, 0xA) = (s16) (s32) (arg6 * (f32) (D_800C4FBC << 6));
    M2C_FIELD(gfxDlCursor, s32 *, 0) = 0x01004008;
    M2C_FIELD(gfxDlCursor, M2C_UNK **, 4) = temp_v0_5;
    temp_a3 = (unsigned char *)(gfxDlCursor) + 8;
    gfxDlCursor = temp_a3;
    if (M2C_FIELD(&renderModeFlags, s32 *, 4) == 0) {
        temp_v0_6 = (unsigned char *)(temp_a3) + 8;
        M2C_FIELD(gfxDlCursor, s32 *, 8) = 0x08000200;
        temp_v1 = (unsigned char *)(temp_a3) + 0x10;
        M2C_FIELD(temp_a3, s32 *, 8) = 0x08020400;
        temp_a0_3 = (unsigned char *)(temp_a3) + 0x18;
        gfxDlCursor = temp_v0_6;
        M2C_FIELD(temp_a3, s32 *, 4) = 0;
        M2C_FIELD(temp_v0_6, s32 *, 4) = 0;
        gfxDlCursor = temp_v1;
        gfxDlCursor = temp_a0_3;
        gfxDlCursor = (unsigned char *)(temp_a3) + 0x20;
        M2C_FIELD(temp_a3, s32 *, 0x10) = 0x08040600;
        M2C_FIELD(temp_v1, s32 *, 4) = 0;
        M2C_FIELD(temp_a3, s32 *, 0x18) = 0x08060000;
        M2C_FIELD(temp_a0_3, s32 *, 4) = 0;
        return;
    }
    gfxDlCursor = (unsigned char *)(temp_a3) + 8;
    M2C_FIELD(gfxDlCursor, s32 *, 8) = 0x06000204;
    M2C_FIELD(temp_a3, s32 *, 4) = 0x40600;
}
