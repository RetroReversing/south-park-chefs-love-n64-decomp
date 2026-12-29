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

void freeAllocation(s32); /* matched callee */
u8 * copyString(u8 *, u8 *); /* matched callee */
s32 strCompare(u8 *, u8 *); /* matched callee */
void sendRequestAndWait(s32, s32, s32); /* matched callee */
s32 allocFromPool(s32, M2C_UNK *, M2C_UNK);         /* extern */
s32 reallocHeapBlock(s32, s32, M2C_UNK *, M2C_UNK);    /* extern */
extern M2C_UNK D_13B880;
extern u8 D_13B884;
extern M2C_UNK fileRootDir;
extern u8 D_800D60AC;

void buildFileTree(s32 arg0, s32 arg1) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp20;
    M2C_UNK *var_s0;
    M2C_UNK *var_s2;
    M2C_UNK *var_s4;
    s32 temp_s1;
    s32 temp_t0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a2;
    s32 var_fp;
    s32 var_s5;
    s32 var_s6;
    s32 var_s7;
    s32 var_v1;
    u8 *temp_s0;
    u8 *var_a1;
    u8 *var_s3;
    u8 temp_v0_3;
    u8 var_a0;
    u8 var_v1_2;
    void *temp_s3;
    void *temp_s3_2;
    void *temp_s3_3;

    sp10 = arg1;
    temp_s1 = arg1 - arg0;
    temp_v0 = allocFromPool(temp_s1, &D_13B880, 0);
    sp18 = temp_v0;
    sendRequestAndWait(arg0, temp_v0, temp_s1);
    var_s6 = 0;
    sp14 = 0x1C20;
    temp_v0_2 = allocFromPool(0x1C20, &D_13B880, 0);
    sp20 = temp_v0_2;
    copyString(&D_800D60AC, &D_13B884);
    M2C_FIELD(&D_800D60AC, s32 *, -4) = 0;
    temp_s0 = &D_800D60AC - 4;
    M2C_FIELD(temp_s0, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x20) = 0xDEADBEEF;
    var_a2 = temp_v0_2;
    var_s7 = (M2C_FIELD(sp18, u8 *, 0) << 0x18) | (M2C_FIELD(sp18, u8 *, 0) << 0x10) | (M2C_FIELD(sp18, u8 *, 1) << 8) | M2C_FIELD(sp18, u8 *, 2);
    var_s3 = sp18 + 4;
    if (var_s7 != -1) {
        do {

            if (var_s6 == sp14) {
                temp_t0 = var_s6 + 0x64;
                sp14 = temp_t0;
                var_a2 = reallocHeapBlock(var_a2, temp_t0 * 0x24, &D_13B880, 0);
            }
            var_s2 = var_a2 + (var_s6 * 0x24);
            var_s6 += 1;
            temp_v0_3 = *var_s3;
            var_a1 = (s8 *) var_s2 + 4;
            if (temp_v0_3 != 0) {
                var_a0 = temp_v0_3;
                if (temp_v0_3 != 0) {
                    var_s5 = var_s6 * 0x24;
                    var_fp = var_s5 + 0xE10;
                    var_v1 = var_a0 & 0xFF;
                    do {
                        if ((var_v1 != 0x5C) && (var_v1_2 = var_a0, (var_v1 != 0x2F))) {
                            var_s3 += 1;
                            if ((u32) (var_a0 - 0x41) < 0x1AU) {
                                var_v1_2 = var_a0 + 0x20;
                            }
                            *var_a1 = var_v1_2;
                            var_a1 += 1;
                        }
 else {
                            var_s3 += 4;
                            *var_a1 = 0;
                            var_s0 = M2C_FIELD(var_s4, M2C_UNK **, 0x1C);
                            if (var_s0 != NULL) {
loop_13:
                                sp20 = var_a2;
                                if (strCompare((s8 *) var_s2 + 4, (s8 *) var_s0 + 4) != 0) {
                                    var_s0 = *var_s0;
                                    if (var_s0 != NULL) {
                                        goto loop_13;
                                    }
                                }
                            }
                            if (var_s0 != NULL) {
                                var_s4 = var_s0;
                            }
 else {
                                M2C_FIELD(var_s2, M2C_UNK **, 0) = (M2C_UNK *) M2C_FIELD(var_s4, M2C_UNK **, 0x1C);
                                M2C_FIELD(var_s4, M2C_UNK **, 0x1C) = var_s2;
                                var_s4 = var_s2;
                                M2C_FIELD(var_s4, s32 *, 0x1C) = 0;
                                M2C_FIELD(var_s4, s32 *, 0x20) = 0xDEADBEEF;
                                var_s2 = var_a2 + var_s5;
                                if (var_s6 == sp14) {
                                    sp14 = var_s6 + 0x64;
                                    var_a2 = reallocHeapBlock(var_a2, var_fp, &D_13B880, 0);
                                    var_s2 = var_a2 + var_s5;
                                }
                                var_s5 += 0x24;
                                var_fp += 0x24;
                                var_s6 += 1;
                            }
                            var_a1 = (s8 *) var_s2 + 4;
                        }
                        var_a0 = *var_s3;
                        var_v1 = var_a0 & 0xFF;
                    } while (var_a0 != 0);
                }
            }
            *var_a1 = 0;
            temp_s3 = var_s3 + 1;
            M2C_FIELD(var_s2, s32 *, 0x20) = var_s7;
            M2C_FIELD(var_s2, s32 *, 0x1C) = sp10;
            sp10 += var_s7;
            M2C_FIELD(var_s2, M2C_UNK **, 0) = (M2C_UNK *) M2C_FIELD(var_s4, M2C_UNK **, 0x1C);
            M2C_FIELD(var_s4, M2C_UNK **, 0x1C) = var_s2;
            temp_s3_2 = temp_s3 + 0;
            temp_s3_3 = temp_s3_2 + 0;
            var_s7 = (M2C_FIELD(var_s3, u8 *, 0) << 0x18) | (M2C_FIELD(temp_s3, u8 *, 1) << 0x10) | (M2C_FIELD(temp_s3_2, u8 *, 1) << 8) | M2C_FIELD(temp_s3_3, u8 *, 1);
            var_s3 = temp_s3_3 + 1 + 1;
        } while (var_s7 != -1);
    }
    sp20 = var_a2;
    freeAllocation(sp18);
    reallocHeapBlock(var_a2, var_s6 * 0x24, &D_13B880, 0);
}
