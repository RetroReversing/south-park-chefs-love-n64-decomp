/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

extern s32 pixelWriteIndex;
extern s32 pixelWriteValue;
extern s32 pixelMask0;
extern s32 pixelMask1;
extern s32 pixelMask2;
extern s32 pixelMask3;
extern s32 pixelShift0;
extern s32 pixelShift1;
extern s32 pixelShift2;
extern s32 pixelShift3;
extern M2C_UNK (*pixelFlushFn)(s32, s32 *, s32, s32);

void func_80101254(s32 arg0, u32 arg1) {
    s32 temp_a0;
    s32 temp_a2_2;
    s32 temp_a3_2;
    u32 temp_a2;
    u32 temp_a3;
    u32 temp_t0;
    u32 temp_t1;
    u32 var_v0;
    u32 var_v0_2;
    u32 var_v0_3;
    u32 var_v0_4;

    temp_t1 = (arg1 >> 0x10) & 0xFF;
    temp_a3 = (u32) (arg1 & 0xFF00) >> 8;
    temp_t0 = arg1 & 0xFF;
    temp_a2 = arg1 >> 0x18;
    if (pixelShift0 < 0) {
        var_v0 = (temp_t1 >> -pixelShift0) & pixelMask0;
    } else {
        var_v0 = (temp_t1 << pixelShift0) & pixelMask0;
    }
    if (pixelShift1 >= 0) {
      u32 var_v0_2_1;
        var_v0_2_1 = temp_a3 << pixelShift1;
      temp_a3_2 = var_v0_2_1 & pixelMask1;
    } else {
      u32 var_v0_2_2;
        var_v0_2_2 = temp_a3 >> -pixelShift1;
      temp_a3_2 = var_v0_2_2 & pixelMask1;
    }
    
    if (pixelShift2 >= 0) {
        var_v0_3 = (temp_t0 << pixelShift2) & pixelMask2;
    } else {
        var_v0_3 = (temp_t0 >> -pixelShift2) & pixelMask2;
    }
    if (pixelShift3 >= 0) {
        var_v0_4 = temp_a2 << pixelShift3;
    } else {
        var_v0_4 = temp_a2 >> -pixelShift3;
    }
    temp_a2_2 = var_v0_4 & pixelMask3;
    pixelWriteIndex = arg0;
    temp_a0 = ~(pixelMask3 | (pixelMask0 | pixelMask1 | pixelMask2));
    pixelWriteValue = var_v0 | temp_a3_2 | (var_v0_3 & pixelMask2) | temp_a2_2 | temp_a0;
    pixelFlushFn(temp_a0, &pixelWriteValue, temp_a2_2, temp_a3_2);
}
