/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -fschedule-insns -fschedule-insns2, tried by autopilot */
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
} Rec_func_80137B54_D_800C5040;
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
} Rec_func_80137B54_temp_t0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80137B54_temp_t4;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80137B54_temp_t5;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80137B54_temp_s0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80137B54_temp_t7;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80137B54_temp_t6;

void gfxFillRect(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4) {
    int pad[4];
char *__repair_addr;

    s32 temp_t1;
    void *temp_s0;
    void *temp_t0;
    void *temp_t4;
    void *temp_t5;
    void *temp_t6;
    void *temp_t7;

    temp_t1 = ((arg4 >> 8) & 0xF800) | ((u32) (arg4 & 0xF800) >> 5) | ((u32) (arg4 & 0xF8) >> 2) | 2;
    temp_t1 = temp_t1 | (temp_t1 << 3);
    temp_t0 = (void *)(gfxDlCursor);
 temp_t0 = (void *)((char *)temp_t0 + (s32)(8));
    temp_t4 = temp_t0 + 8;
    temp_t5 = temp_t0 + 0x10;
    temp_s0 = temp_t0 + 0x18;
    temp_t7 = temp_t0 + 0x20;
    (((Rec_func_80137B54_D_800C5040 *) gfxDlCursor)->m0) = 0xE7000000;
    (((Rec_func_80137B54_D_800C5040 *) gfxDlCursor)->m4) = 0;
    (((Rec_func_80137B54_D_800C5040 *) gfxDlCursor)->m8) = (s32) (((M2C_FIELD(&screenGrid, s32 *, 0) - 1) & 0xFFF) | 0xFF100000);
    temp_t6 = temp_t0 + 0x28;
    gfxDlCursor = temp_t0;
    gfxDlCursor = temp_t4;
    gfxDlCursor = temp_t5;
    gfxDlCursor = temp_s0;
    gfxDlCursor = temp_t7;
    gfxDlCursor = temp_t6;
    gfxDlCursor = temp_t0 + 0x28;
    (((Rec_func_80137B54_temp_t0 *) temp_t0)->m8) = 0xE3000A01;
__repair_addr = (char *)(((M2C_FIELD(&screenGrid, s32 *, 0x1C) * 0x78) + &screenGrid));

    (((Rec_func_80137B54_temp_t0 *) temp_t0)->m4) = (s32) M2C_FIELD(__repair_addr, s32 *, 0x90);
    (((Rec_func_80137B54_temp_t4 *) temp_t4)->m4) = 0x300000;
    (((Rec_func_80137B54_temp_t0 *) temp_t0)->m10) = 0xF7000000;
    (((Rec_func_80137B54_temp_t5 *) temp_t5)->m4) = temp_t1;
    (((Rec_func_80137B54_temp_t0 *) temp_t0)->m18) = (s32) (((arg2 & 0x3FF) << 0xE) | (((arg3 & 0x3FF) * 4) | 0xF6000000));
    (((Rec_func_80137B54_temp_s0 *) temp_s0)->m4) = (s32) (((arg0 & 0x3FF) << 0xE) | ((arg1 & 0x3FF) * 4));
    (((Rec_func_80137B54_temp_t0 *) temp_t0)->m20) = 0xE7000000;
    (((Rec_func_80137B54_temp_t7 *) temp_t7)->m4) = 0;
    (((Rec_func_80137B54_temp_t0 *) temp_t0)->m28) = 0xE3000A01;
    (((Rec_func_80137B54_temp_t6 *) temp_t6)->m4) = 0;
}
