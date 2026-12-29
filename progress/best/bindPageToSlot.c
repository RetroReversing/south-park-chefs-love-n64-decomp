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

u8 allocTlbSlot();
s32 func_801394B8();
extern s32 func_80106000;
extern char blockTemplate[];
extern char D_800D29A8[];

typedef struct { s32 * f0; s32 * f4; } PtrRec_D_800D29A8;
void bindPageToSlot(s16 arg0, s32 *arg1, s32 arg2, u8 *arg3) {
    s32 **temp_a0_2;
    s32 **temp_a0_4;
    s32 *temp_s1;
    s32 *var_a0;
    s32 *var_a1;
    s32 *var_v1;
    s32 temp_a2;
    s32 var_a3;
    u8 *var_s0;
    u8 temp_v1_3;
    u8 temp_v1_4;
    u8 var_t0;
    void *temp_a0;
    void *temp_a0_3;
    void *temp_a0_5;
    void *temp_a1;
    void *temp_v1;
    void *temp_v1_2;
    void *var_a2;

    var_a1 = arg1;
    temp_s1 = var_a1;
    var_s0 = arg3;
    if (arg0 & 1) {
        var_s0 = arg3 - 1;
    }
    if ((M2C_FIELD(var_s0, u8 *, 0) != 0xFF) && (var_a1 = blockTemplate, temp_v1 = (M2C_FIELD(var_s0, u8 *, 0) * 0x10) + blockTemplate, (M2C_FIELD(temp_v1, u8 *, 0x833) != 0xFF))) {
        var_t0 = M2C_FIELD(temp_v1, u8 *, 0x833);
        M2C_FIELD(((var_t0 * 4) + blockTemplate), u8 *, 0x14CB) = (u8) M2C_FIELD(temp_s1, u8 *, 0xA);
    } else if ((M2C_FIELD(var_s0, u8 *, 1) != 0xFF) && (var_a1 = blockTemplate, temp_v1_2 = (M2C_FIELD(var_s0, u8 *, 1) * 0x10) + blockTemplate, (M2C_FIELD(temp_v1_2, u8 *, 0x833) != 0xFF))) {
        var_t0 = M2C_FIELD(temp_v1_2, u8 *, 0x833);
        M2C_FIELD(((var_t0 * 4) + blockTemplate), u8 *, 0x14CA) = (u8) M2C_FIELD(temp_s1, u8 *, 0xA);
    } else {
        var_t0 = allocTlbSlot(0xFF, var_a1);
        if (arg0 & 1) {
            temp_a0 = ((s32) (var_t0 << 0x10) >> 0xE) + blockTemplate;
            M2C_FIELD(temp_a0, u8 *, 0x14CB) = (u8) M2C_FIELD(temp_s1, u8 *, 0xA);
            temp_v1_3 = M2C_FIELD(var_s0, u8 *, 0);
            if (temp_v1_3 != 0xFF) {
                var_v1 = (temp_v1_3 * 0x10) + (blockTemplate + 0x828);
                M2C_FIELD(temp_a0, u8 *, 0x14CA) = (u8) M2C_FIELD(var_v1, u8 *, 0xA);
                temp_a0_2 = M2C_FIELD(var_v1, void ***, 4);
                var_a2 = blockTemplate + 0x12C0;
                M2C_FIELD(var_v1, u8 *, 0xB) = var_t0;
                if (temp_a0_2 != NULL) {
                    *temp_a0_2 = M2C_FIELD(var_v1, s32 **, 0);
                } else {
                    M2C_FIELD(blockTemplate, s32 **, 0x12C0) = (s32 *) M2C_FIELD(var_v1, s32 **, 0);
                    M2C_FIELD(M2C_FIELD(var_v1, s32 **, 0), s32 *, 4) = 0;
                }
                var_a0 = M2C_FIELD(var_v1, s32 **, 0);
                if (var_a0 != NULL) {
                    goto block_20;
                }
                goto block_21;
                goto block_22;
            }
        } else {
            temp_a0_3 = ((s32) (var_t0 << 0x10) >> 0xE) + blockTemplate;
            M2C_FIELD(temp_a0_3, u8 *, 0x14CA) = (u8) M2C_FIELD(temp_s1, u8 *, 0xA);
            temp_v1_4 = M2C_FIELD(var_s0, u8 *, 1);
            if (temp_v1_4 != 0xFF) {
                var_v1 = (temp_v1_4 * 0x10) + (blockTemplate + 0x828);
                M2C_FIELD(temp_a0_3, u8 *, 0x14CB) = (u8) M2C_FIELD(var_v1, u8 *, 0xA);
                temp_a0_4 = M2C_FIELD(var_v1, s32 ***, 4);
                var_a2 = blockTemplate + 0x12C0;
                M2C_FIELD(var_v1, u8 *, 0xB) = var_t0;
                if (temp_a0_4 != NULL) {
                    *temp_a0_4 = M2C_FIELD(var_v1, s32 **, 0);
                } else {
                    M2C_FIELD(blockTemplate, s32 **, 0x12C0) = (s32 *) M2C_FIELD(var_v1, s32 **, 0);
                    M2C_FIELD(M2C_FIELD(var_v1, s32 **, 0), s32 *, 4) = 0;
                }
                var_a0 = M2C_FIELD(var_v1, s32 **, 0);
                if (var_a0 != NULL) {
block_20:
                    M2C_FIELD(var_a0, s32 *, 4) = (s32) M2C_FIELD(var_v1, s32 *, 4);
                } else {
block_21:
                    M2C_FIELD(var_a2, s32 **, 4) = (s32 *) M2C_FIELD(var_v1, s32 **, 4);
                    *M2C_FIELD(var_v1, s32 **, 4) = 0;
                }
block_22:
                M2C_FIELD(var_v1, s32 **, 0) = NULL;
                M2C_FIELD(var_v1, s32 **, 4) = (s32 *) ((PtrRec_D_800D29A8 *) D_800D29A8)->f4;
                if (((PtrRec_D_800D29A8 *) D_800D29A8)->f4 != NULL) {
                    *((PtrRec_D_800D29A8 *) D_800D29A8)->f4 = var_v1;
                }
                ((PtrRec_D_800D29A8 *) D_800D29A8)->f4 = var_v1;
                if (((PtrRec_D_800D29A8 *) D_800D29A8)->f0 == NULL) {
                    ((PtrRec_D_800D29A8 *) D_800D29A8)->f0 = var_v1;
                }
            }
        }
        M2C_FIELD((((s32) (var_t0 << 0x10) >> 0xE) + blockTemplate), s16 *, 0x14C8) = (s16) (arg0 & 0xFFFE);
    }
    M2C_FIELD(temp_s1, s16 *, 8) = arg0;
    M2C_FIELD(temp_s1, u8 *, 0xB) = var_t0;
    *arg3 = M2C_FIELD(temp_s1, u8 *, 0xA);
    temp_a1 = ((s16) var_t0 * 4) + blockTemplate;
    temp_a2 = M2C_FIELD(temp_a1, u16 *, 0x14C8) << 0xC;
    if (M2C_FIELD(temp_a1, u8 *, 0x14CA) != 0xFF) {
        var_a3 = ((s32) &func_80106000 & 0x03FFFFFF) + (M2C_FIELD(temp_a1, u8 *, 0x14CA) << 0xC);
    } else {
        var_a3 = -1;
    }
    temp_a0_5 = ((s32) (var_t0 << 0x10) >> 0xE) + blockTemplate;
    if (M2C_FIELD(temp_a0_5, u8 *, 0x14CB) != 0xFF) {
        func_801394B8((s16) var_t0, 0, temp_a2, var_a3, ((s32) &func_80106000 & 0x03FFFFFF) + (M2C_FIELD(temp_a0_5, u8 *, 0x14CB) << 0xC), 7);
        return;
    }
    func_801394B8((s16) var_t0, 0, temp_a2, var_a3, -1, 7);
}
