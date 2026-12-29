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

extern M2C_UNK gSortElemSize;
extern s32 gSortStride6;
extern M2C_UNK gSortCompare;

void func_8010EC24(u8 *arg0, u32 arg1) {
    s32 temp_s2;
    s32 var_s3;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    u32 var_s1_2;
    u32 var_s6;
    u8 *temp_s0;
    u8 *temp_s3;
    u8 *var_a0;
    u8 *var_s0;
    u8 *var_s0_2;
    u8 *var_s1;
    u8 *var_s2;
    u8 *var_s3_2;
    u8 *var_s4;
    u8 *var_v0;
    u8 temp_a1;
    u8 temp_a1_2;

    var_s4 = arg0;
    var_s6 = arg1;
    var_s3 = (s32)var_s6 - (s32)var_s4;
    do {
        var_s0 = var_s4 + (M2C_FIELD(&gSortElemSize, s32 *, 0) * ((u32) (var_s3 / (s32) M2C_FIELD(&gSortElemSize, s32 *, 0)) >> 1));
        var_s2 = var_s0;
        if (var_s3 >= gSortStride6) {
            var_s1 = var_s0;
            if (M2C_FIELD(&gSortCompare, s32 (**)(u8 *, u8 *), 0)(var_s4, var_s0) > 0) {
                var_s1 = var_s4;
            }
            temp_s3 = var_s6 - M2C_FIELD(&gSortElemSize, s32 *, 0);
            if (M2C_FIELD(&gSortCompare, s32 (**)(u8 *, u8 *), 0)(var_s1, temp_s3) > 0) {
                var_v0 = var_s4;
                if (var_s1 == var_s4) {
                    var_v0 = var_s0;
                }
                var_s1 = var_v0;
                if (M2C_FIELD(&gSortCompare, s32 (**)(u8 *, u8 *), 0)(var_s1, temp_s3) < 0) {
                    var_s1 = temp_s3;
                }
            }
            if (var_s1 != var_s0) {
                var_v1 = M2C_FIELD(&gSortElemSize, s32 *, 0);
                do {
                    temp_a1 = *var_s0;
                    var_v1 -= 1;
                    *var_s0 = *var_s1;
                    var_s0 += 1;
                    *var_s1 = temp_a1;
                    var_s1 += 1;
                } while (var_v1 != 0);
            }
        }
        var_s0_2 = var_s4;
        var_s1_2 = var_s6 - M2C_FIELD(&gSortElemSize, s32 *, 0);
loop_15:
        if ((u32) var_s0_2 >= (u32) var_s2) {
            var_v0_2 = (u32) var_s2 < var_s1_2;
        } else {
            var_v0_2 = (u32) var_s2 < var_s1_2;
            if (M2C_FIELD(&gSortCompare, s32 (**)(u8 *, u8 *), -0x36FC)(var_s0_2, var_s2) <= 0) {
                var_s0_2 += M2C_FIELD(&gSortElemSize, s32 *, 0);
                goto loop_15;
            }
        }
loop_22:
        var_a0 = var_s2;
        if (var_v0_2 != 0) {
            if (M2C_FIELD(&gSortCompare, s32 (**)(u8 *, u8 *), -0x36FC)(var_a0, (u8 *) var_s1_2) <= 0) {
                var_s1_2 -= M2C_FIELD(&gSortElemSize, s32 *, 0);
                var_v0_2 = (u32) var_s2 < var_s1_2;
            } else {
                var_s3_2 = var_s0_2 + M2C_FIELD(&gSortElemSize, s32 *, 0);
                if (var_s0_2 != var_s2) {
                    var_a0 = (u8 *) var_s1_2;
block_25:
                    var_s1_2 -= M2C_FIELD(&gSortElemSize, s32 *, 0);
                } else {
                    var_a0 = (u8 *) var_s1_2;
                    var_s2 = (u8 *) var_s1_2;
                }
                var_v1_2 = M2C_FIELD(&gSortElemSize, s32 *, 0);
                do {
                    temp_a1_2 = *var_s0_2;
                    var_v1_2 -= 1;
                    *var_s0_2 = *var_a0;
                    var_s0_2 += 1;
                    *var_a0 = temp_a1_2;
                    var_a0 += 1;
                } while (var_v1_2 != 0);
                var_s0_2 = var_s3_2;
                goto loop_15;
            }
            goto loop_22;
        }
        var_s3_2 = var_s0_2;
        if (var_s0_2 != var_s2) {
            var_s2 = var_s0_2;
            goto block_25;
        }
        var_s3 = var_s2 - var_s4;
        temp_s0 = var_s2 + M2C_FIELD(&gSortElemSize, s32 *, 0);
        temp_s2 = (s32)var_s6 - (s32)temp_s0;
        if (temp_s2 >= var_s3) {
            if (var_s3 >= *(s32 *)0x800CC8FC) {
                func_8010EC24(var_s4, (u32) var_s2);
            }
            var_s4 = temp_s0;
            var_s3 = temp_s2;
        } else {
            if (temp_s2 >= *(s32 *)0x800CC8FC) {
                func_8010EC24(temp_s0, var_s6);
            }
            var_s6 = (u32) var_s2;
        }
    } while (var_s3 >= *(s32 *)0x800CC8FC);
}
