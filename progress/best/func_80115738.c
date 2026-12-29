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

u32 memFill(u32, u8, s32); /* matched callee */
s32 audioAccountRead(s32); /* matched callee */
void audioConsumeNextBlock(void); /* matched callee */
void audioQueuePushLast(void); /* matched callee */
M2C_UNK func_80103604(s32, s32 *, s32 *, s32, f32, f32, f32, f32); /* extern */
M2C_UNK func_80114AD8(s32, M2C_UNK, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *); /* extern */
s32 isPointVisible(M2C_UNK, f32 *);                  /* extern */
extern s32 D_800C0600;

s32 func_80115738(s32 arg0, void *arg1) {
    s32 sp28[12];
    f32 sp58[3];
    f32 sp64[3];
    f32 sp70[3];
    f32 sp7C[3];
    f32 sp88;
    f32 sp8C;
    f32 sp90;
    f32 sp94;
    f32 sp98[3];
    u8 spA8;
    s32 spB0;
    s32 *spB4;
    f32 *var_s1;
    f32 *var_s2;
    f32 *var_v0_2;
    f32 temp_ft0;
    s32 *var_s4;
    s32 temp_s0;
    s32 temp_s1;
    s32 var_a3;
    s32 var_fp;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_s3_3;
    s32 var_s6;
    s32 var_s7;
    s32 var_v0;
    s32 var_v1;
    u8 *temp_v1;
    u8 *var_s0;
    u8 temp_v1_2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *var_a1;

    temp_ft0 = *(f32 *)0x13AE54;
    temp_v0 = arg1 + 0x54;
    sp98[0] = (M2C_FIELD(arg1, f32 *, 0) + M2C_FIELD(arg1, f32 *, 0x54)) * temp_ft0;
    sp98[1] = (M2C_FIELD(arg1, f32 *, 4) + M2C_FIELD(temp_v0, f32 *, 4)) * temp_ft0;
    sp98[2] = (M2C_FIELD(arg1, f32 *, 8) + M2C_FIELD(temp_v0, f32 *, 8)) * temp_ft0;
    if (isPointVisible(0, sp98) != 0) {
        goto block_1;
    }
    var_s2 = sp58;
    var_s1 = &sp88;
    func_80114AD8(arg0, 0, sp70, &sp90, sp7C, &sp94, var_s2, var_s1, sp64, &sp8C);
    memFill((u32) sp98, 0U, 8);
    var_s0 = &spA8;
    memFill((u32) var_s0, 0U, 4);
    var_s3 = 0;
loop_3:
    var_a3 = 0;
    var_a1 = arg1;
    do {
        temp_v1 = sp98 + var_a3;
        if (((M2C_FIELD(var_s2, f32 *, 0) * M2C_FIELD(var_a1, f32 *, 0)) + (M2C_FIELD(var_s2, f32 *, 4) * M2C_FIELD(var_a1, f32 *, 4)) + (M2C_FIELD(var_s2, f32 *, 8) * M2C_FIELD(var_a1, f32 *, 8)) + *var_s1) >= 0.0f) {
            *temp_v1 += 1;
        } else {
            *var_s0 += 1;
        }
        var_a3 += 1;
        var_a1 += 0xC;
    } while (var_a3 < 8);
    temp_v1_2 = *var_s0;
    var_s0 += 1;
    if (temp_v1_2 != 8) {
        var_s1 += 4;
        var_s3 += 1;
        var_s2 += 0xC;
        if (var_s3 >= 4) {
            var_s3_2 = 0;
            var_v0_2 = sp98;
loop_11:
            var_s3_2 += 1;
            if (*var_v0_2 != 4) {
                var_v0_2 = sp98 + var_s3_2;
                if (var_s3_2 >= 8) {
                    var_s3_3 = 0;
                    spB4 = sp28;
                    var_fp = 0xC;
                    var_s7 = 8;
                    var_s6 = 4;
                    var_s4 = &D_800C0600;
loop_14:
                    temp_v0_2 = (*var_s4 * 0xC) + arg1;
                    sp28[0] = M2C_FIELD(temp_v0_2, s32 *, 0);
                    sp28[1] = M2C_FIELD(temp_v0_2, s32 *, 4);
                    sp28[2] = M2C_FIELD(temp_v0_2, s32 *, 8);
                    temp_v0_3 = (*(s32 *)(var_s6 + &D_800C0600) * 0xC) + arg1;
                    sp28[3] = M2C_FIELD(temp_v0_3, s32 *, 0);
                    sp28[4] = M2C_FIELD(temp_v0_3, s32 *, 4);
                    sp28[5] = M2C_FIELD(temp_v0_3, s32 *, 8);
                    temp_v0_4 = (*(s32 *)(var_s7 + &D_800C0600) * 0xC) + arg1;
                    sp28[6] = M2C_FIELD(temp_v0_4, s32 *, 0);
                    sp28[7] = M2C_FIELD(temp_v0_4, s32 *, 4);
                    sp28[8] = M2C_FIELD(temp_v0_4, s32 *, 8);
                    spB0 = 4;
                    temp_v0_5 = (*(s32 *)(var_fp + &D_800C0600) * 0xC) + arg1;
                    sp28[9] = M2C_FIELD(temp_v0_5, s32 *, 0);
                    sp28[10] = M2C_FIELD(temp_v0_5, s32 *, 4);
                    sp28[11] = M2C_FIELD(temp_v0_5, s32 *, 8);
                    audioQueuePushLast();
                    temp_s1 = audioAccountRead(4 * 0x24);
                    temp_s0 = audioAccountRead(spB0 * 0x24);
                    func_80103604(temp_s1, &spB0, spB4, spB0, sp58[0], sp58[1], sp58[2], sp88);
                    if ((spB0 == 0) || (func_80103604(temp_s0, &spB0, (s32 *) temp_s1, spB0, sp64[0], sp64[1], sp64[2], sp8C), (spB0 == 0)) || (func_80103604(temp_s1, &spB0, (s32 *) temp_s0, spB0, sp7C[0], sp7C[1], sp7C[2], sp94), (spB0 == 0)) || (func_80103604(temp_s0, &spB0, (s32 *) temp_s1, spB0, sp70[0], sp70[1], sp70[2], sp90), (spB0 == 0))) {
                        audioConsumeNextBlock();
                        var_v1 = 0;
                    } else {
                        audioConsumeNextBlock();
                        var_v1 = 1;
                    }
                    var_v0 = 1;
                    var_fp += 0x10;
                    if (var_v1 != 1) {
                        var_s7 += 0x10;
                        var_s6 += 0x10;
                        var_s3_3 += 1;
                        var_s4 += 0x10;
                        if (var_s3_3 >= 6) {
                            goto block_22;
                        }
                        goto loop_14;
                    }
                    /* Duplicate return node #23. Try simplifying control flow for better match */
                    return var_v0;
                }
                goto loop_11;
            }
block_1:
            return 1;
        }
        goto loop_3;
    }
block_22:
    var_v0 = 0;
    return var_v0;
}
