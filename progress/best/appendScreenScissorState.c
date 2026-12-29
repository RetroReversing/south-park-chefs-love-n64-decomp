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

extern void *gfxDlCursor;
extern M2C_UNK screenGrid;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_80137898_D_800C5040;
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
    char pad2C[0x4];
    s32 m30;
    char pad34[0x4];
    s32 m38;
    char pad3C[0x4];
    s32 m40;
    char pad44[0x4];
    s32 m48;
    char pad4C[0x4];
    s32 m50;
    char pad54[0x4];
    s32 m58;
    char pad5C[0x4];
    s32 m60;
    char pad64[0x4];
    s32 m68;
    char pad6C[0x4];
    s32 m70;
    char pad74[0x4];
    s32 m78;
    char pad7C[0x4];
    s32 m80;
} Rec_func_80137898_temp_fp;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80137898_temp_t5;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80137898_temp_t4;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80137898_temp_a3;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80137898_temp_t0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80137898_temp_t1;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80137898_temp_t2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80137898_temp_t3;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80137898_temp_a2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80137898_temp_a1;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80137898_temp_v0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80137898_temp_v1;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80137898_temp_v0_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80137898_temp_a0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80137898_temp_v0_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80137898_temp_v1_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80137898_temp_a0_2;

void appendScreenScissorState(void) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    f32 temp_ft0;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a1;
    void *temp_a2;
    void *temp_a3;
    void *temp_fp;
    void *temp_t0;
    void *temp_t1;
    void *temp_t2;
    void *temp_t3;
    void *temp_t4;
    void *temp_t5;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1;
    void *temp_v1_2;

    sp10 = 0xE3000F00;
    sp0 = 0xE2001E01;
    sp4 = 0xE3001801;
    sp8 = 0xE200001C;
    spC = 0xE3000A01;
    temp_ft0 = *(f32 *)0x13B9C0;
    temp_fp = gfxDlCursor + 8;
    temp_t5 = temp_fp + 8;
    temp_t4 = temp_fp + 0x10;
    (((Rec_func_80137898_D_800C5040 *) gfxDlCursor)->m0) = 0xE7000000;
    (((Rec_func_80137898_D_800C5040 *) gfxDlCursor)->m4) = 0;
    temp_a3 = temp_fp + 0x18;
    temp_t0 = temp_fp + 0x20;
    temp_t1 = temp_fp + 0x28;
    temp_t2 = temp_fp + 0x30;
    temp_t3 = temp_fp + 0x38;
    temp_a2 = temp_fp + 0x40;
    (((Rec_func_80137898_D_800C5040 *) gfxDlCursor)->m8) = 0xE3000800;
    (((Rec_func_80137898_temp_fp *) temp_fp)->m4) = 0;
    (((Rec_func_80137898_temp_fp *) temp_fp)->m8) = 0xED000000;
    temp_a1 = temp_fp + 0x48;
    gfxDlCursor = temp_fp;
    gfxDlCursor = temp_t5;
    gfxDlCursor = temp_t4;
    gfxDlCursor = temp_a3;
    gfxDlCursor = temp_t0;
    gfxDlCursor = temp_t1;
    gfxDlCursor = temp_t2;
    gfxDlCursor = temp_t3;
    gfxDlCursor = temp_a2;
    gfxDlCursor = temp_a1;
    (((Rec_func_80137898_temp_t5 *) temp_t5)->m4) = (s32) ((((s32) ((f32) (M2C_FIELD(&screenGrid, s32 *, 0) - 1) * temp_ft0) & 0xFFF) << 0xC) | ((s32) ((f32) (M2C_FIELD(&screenGrid, s32 *, 4) - 1) * temp_ft0) & 0xFFF));
    temp_v1 = temp_fp + 0x58;
    (((Rec_func_80137898_temp_fp *) temp_fp)->m10) = 0xE3000F00;
    (((Rec_func_80137898_temp_t4 *) temp_t4)->m4) = 0;
    (((Rec_func_80137898_temp_fp *) temp_fp)->m18) = 0xE3001001;
    (((Rec_func_80137898_temp_a3 *) temp_a3)->m4) = 0;
    (((Rec_func_80137898_temp_fp *) temp_fp)->m20) = 0xE3000D01;
    (((Rec_func_80137898_temp_t0 *) temp_t0)->m4) = 0;
    (((Rec_func_80137898_temp_fp *) temp_fp)->m28) = 0xE3000C00;
    (((Rec_func_80137898_temp_t1 *) temp_t1)->m4) = 0;
    (((Rec_func_80137898_temp_fp *) temp_fp)->m30) = 0xE3001201;
    (((Rec_func_80137898_temp_t2 *) temp_t2)->m4) = 0;
    (((Rec_func_80137898_temp_fp *) temp_fp)->m38) = 0xE3001402;
    (((Rec_func_80137898_temp_t3 *) temp_t3)->m4) = 0xC00;
    (((Rec_func_80137898_temp_fp *) temp_fp)->m40) = 0xFCFFFFFF;
    (((Rec_func_80137898_temp_a2 *) temp_a2)->m4) = 0xFFFE793C;
    (((Rec_func_80137898_temp_fp *) temp_fp)->m48) = 0xE3001700;
    (((Rec_func_80137898_temp_a1 *) temp_a1)->m4) = 0;
    temp_v0 = temp_fp + 0x50;
    gfxDlCursor = temp_v0;
    gfxDlCursor = temp_v1;
    (((Rec_func_80137898_temp_fp *) temp_fp)->m50) = 0xE2001E01;
    (((Rec_func_80137898_temp_v0 *) temp_v0)->m4) = 0;
    temp_v0_2 = temp_fp + 0x60;
    gfxDlCursor = temp_v0_2;
    (((Rec_func_80137898_temp_fp *) temp_fp)->m58) = 0xE3001801;
    (((Rec_func_80137898_temp_v1 *) temp_v1)->m4) = 0;
    (((Rec_func_80137898_temp_fp *) temp_fp)->m60) = 0xE200001C;
    (((Rec_func_80137898_temp_v0_2 *) temp_v0_2)->m4) = 0;
    temp_a0 = temp_fp + 0x68;
    gfxDlCursor = temp_a0;
    (((Rec_func_80137898_temp_fp *) temp_fp)->m68) = (s32) (((M2C_FIELD(&screenGrid, s32 *, 0) - 1) & 0xFFF) | 0xFF100000);
    (((Rec_func_80137898_temp_a0 *) temp_a0)->m4) = (s32) M2C_FIELD((&screenGrid + (M2C_FIELD(&screenGrid, s32 *, 0x1C) * 0x78)), s32 *, 0x90);
    temp_v0_3 = temp_fp + 0x70;
    gfxDlCursor = temp_v0_3;
    (((Rec_func_80137898_temp_fp *) temp_fp)->m70) = 0xE3000A01;
    (((Rec_func_80137898_temp_v0_3 *) temp_v0_3)->m4) = 0;
    temp_v1_2 = temp_fp + 0x78;
    gfxDlCursor = temp_v1_2;
    if (M2C_FIELD(&screenGrid, s32 *, 0x18) != 0) {
        temp_a0_2 = temp_fp + 0x80;
        (((Rec_func_80137898_temp_fp *) temp_fp)->m78) = 0xE7000000;
        (((Rec_func_80137898_temp_v1_2 *) temp_v1_2)->m4) = 0;
        (((Rec_func_80137898_temp_fp *) temp_fp)->m80) = 0xFE000000;
        gfxDlCursor = temp_a0_2;
        gfxDlCursor = temp_fp + 0x88;
        (((Rec_func_80137898_temp_a0_2 *) temp_a0_2)->m4) = (s32) M2C_FIELD(&screenGrid, s32 *, 0x18);
    }
}
