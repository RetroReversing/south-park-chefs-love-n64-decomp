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
extern s32 *gfxDlCursor;
extern M2C_UNK D_800CCDB8;
extern u32 D_800CCDBC;

void func_801128C4(void) {
    M2C_UNK *var_s2;
    f32 temp_fs0;
    s32 *temp_a0;
    s32 *temp_a0_2;
    s32 *temp_v1;
    s32 *temp_v1_2;
    s32 *var_a0;
    s32 var_s3;
    s32 var_s4;
    s32 var_v0;
    u32 temp_s0;
    u32 temp_s0_2;
    u32 temp_v0_2;
    u32 var_s5;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v0_4;
    void *var_s1;

    var_s5 = 0;
    var_s4 = 0;
    temp_fs0 = *(f32 *)0x13ADE8;
    var_s1 = &D_800CCDB8 + 0x10;
    var_s2 = &D_800CCDB8;
    var_s3 = 3;
    __repair_rows: {
        if (M2C_FIELD(var_s2, s32 *, 8) != 0) {
            temp_s0 = M2C_FIELD(var_s2, u32 *, 0xC);
            temp_v0 = audioAccountBytes(0x10);
            M2C_FIELD(temp_v0, s8 *, 3) = 0;
            M2C_FIELD(temp_v0, s8 *, 7) = 0;
            M2C_FIELD(temp_v0, u8 *, 0) = (u8) (temp_s0 >> 0x10);
            temp_v0_2 = temp_s0 >> 8;
            M2C_FIELD(temp_v0, s8 *, 1) = (s8) temp_v0_2;
            M2C_FIELD(temp_v0, s8 *, 2) = (s8) temp_s0;
            M2C_FIELD(temp_v0, s8 *, 0xB) = 0x7F;
            M2C_FIELD(temp_v0, s8 *, 5) = (s8) temp_v0_2;
            M2C_FIELD(temp_v0, s8 *, 6) = (s8) temp_s0;
            M2C_FIELD(temp_v0, u8 *, 4) = (u8) M2C_FIELD(temp_v0, u8 *, 0);
            if (var_s1 == NULL) {
                M2C_FIELD(temp_v0, s8 *, 8) = 0;
                M2C_FIELD(temp_v0, s8 *, 9) = 0;
                M2C_FIELD(temp_v0, s8 *, 0xA) = 0;
            } else {
                M2C_FIELD(temp_v0, s8 *, 8) = (s8) (s32) (-M2C_FIELD(var_s1, f32 *, 0) * temp_fs0);
                M2C_FIELD(temp_v0, s8 *, 9) = (s8) (s32) (-M2C_FIELD(var_s1, f32 *, 4) * temp_fs0);
                M2C_FIELD(temp_v0, s8 *, 0xA) = (s8) (s32) (-M2C_FIELD(var_s1, f32 *, 8) * temp_fs0);
            }
            var_s3 += 3;
            var_s5 += 1;
            temp_v1 = gfxDlCursor;
            gfxDlCursor += 8;
            M2C_FIELD(temp_v1, s32 *, 0) = ((var_s3 & 0xFF) << 8) | 0xDC08000A;
            M2C_FIELD(temp_v1, M2C_UNK **, 4) = temp_v0;
        }
        var_s1 += 0x14;
        var_s4 += 1;
        var_s2 += 0x14;
    }
if (var_s4 < 4) goto __repair_rows;
    temp_s0_2 = D_800CCDBC;
    temp_v0_3 = audioAccountBytes(0x10);
    M2C_FIELD(temp_v0_3, u8 *, 0) = (u8) (temp_s0_2 >> 0x10);
    M2C_FIELD(temp_v0_3, u8 *, 1) = (u8) (temp_s0_2 >> 8);
    M2C_FIELD(temp_v0_3, s8 *, 3) = 0;
    M2C_FIELD(temp_v0_3, s8 *, 7) = 0;
    M2C_FIELD(temp_v0_3, s8 *, 0xB) = 0x7F;
    M2C_FIELD(temp_v0_3, s8 *, 8) = 0;
    M2C_FIELD(temp_v0_3, s8 *, 9) = 0;
    M2C_FIELD(temp_v0_3, s8 *, 0xA) = 0;
    M2C_FIELD(temp_v0_3, s8 *, 2) = (s8) temp_s0_2;
    M2C_FIELD(temp_v0_3, s8 *, 6) = (s8) temp_s0_2;
    M2C_FIELD(temp_v0_3, u8 *, 4) = (u8) M2C_FIELD(temp_v0_3, u8 *, 0);
    M2C_FIELD(temp_v0_3, u8 *, 5) = (u8) M2C_FIELD(temp_v0_3, u8 *, 1);
    if (var_s5 == 0) {
        temp_v1_2 = gfxDlCursor;
        gfxDlCursor += 8;
        M2C_FIELD(temp_v1_2, s32 *, 0) = 0xDC08090A;
        M2C_FIELD(temp_v1_2, M2C_UNK **, 4) = temp_v0_3;
        temp_v0_4 = audioAccountBytes(0x10);
        M2C_FIELD(temp_v0_4, u8 *, 0) = 0U;
        M2C_FIELD(temp_v0_4, u8 *, 1) = 0U;
        M2C_FIELD(temp_v0_4, u8 *, 2) = 0U;
        M2C_FIELD(temp_v0_4, s8 *, 3) = 0;
        M2C_FIELD(temp_v0_4, s8 *, 7) = 0;
        M2C_FIELD(temp_v0_4, s8 *, 0xB) = 0x7F;
        M2C_FIELD(temp_v0_4, s8 *, 8) = 0;
        M2C_FIELD(temp_v0_4, s8 *, 9) = 0;
        M2C_FIELD(temp_v0_4, s8 *, 0xA) = 0;
        M2C_FIELD(temp_v0_4, u8 *, 4) = (u8) M2C_FIELD(temp_v0_4, u8 *, 0);
        M2C_FIELD(temp_v0_4, u8 *, 5) = (u8) M2C_FIELD(temp_v0_4, u8 *, 1);
        M2C_FIELD(temp_v0_4, u8 *, 6) = (u8) M2C_FIELD(temp_v0_4, u8 *, 2);
        temp_a0 = gfxDlCursor;
        gfxDlCursor += 8;
        M2C_FIELD(temp_a0, s32 *, 0) = 0xDC08060A;
        M2C_FIELD(temp_a0, M2C_UNK **, 4) = temp_v0_4;
    } else {
        temp_a0_2 = gfxDlCursor;
        gfxDlCursor += 8;
        M2C_FIELD(temp_a0_2, s32 *, 0) = (((((var_s5 + 1) * 3) + 3) & 0xFF) << 8) | 0xDC08000A;
        M2C_FIELD(temp_a0_2, M2C_UNK **, 4) = temp_v0_3;
    }
    switch (var_s5) {
    case 0:
        var_a0 = gfxDlCursor;
        gfxDlCursor += 8;
        M2C_FIELD(var_a0, s32 *, 0) = 0xDB020000;
        var_v0 = 0x18;
block_17:
        M2C_FIELD(var_a0, s32 *, 4) = var_v0;
        break;
    case 1:
        var_a0 = gfxDlCursor;
        gfxDlCursor += 8;
        M2C_FIELD(var_a0, s32 *, 0) = 0xDB020000;
        var_v0 = 0x18;
        goto block_17;
    case 2:
        var_a0 = gfxDlCursor;
        gfxDlCursor += 8;
        M2C_FIELD(var_a0, s32 *, 0) = 0xDB020000;
        var_v0 = 0x30;
        goto block_17;
    case 3:
        var_a0 = gfxDlCursor;
        gfxDlCursor += 8;
        M2C_FIELD(var_a0, s32 *, 0) = 0xDB020000;
        var_v0 = 0x48;
        goto block_17;
    case 4:
        var_a0 = gfxDlCursor;
        gfxDlCursor += 8;
        M2C_FIELD(var_a0, s32 *, 0) = 0xDB020000;
        var_v0 = 0x60;
        goto block_17;
    }
}
