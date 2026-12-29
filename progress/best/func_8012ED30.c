/* its saved C fitted to the target by autopilot */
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

void freeAllocation(s32); /* matched callee */
s32 copyChunk(s32, s32, s32); /* matched callee */
s32 allocFromPool(u16, M2C_UNK *, M2C_UNK);         /* extern */
M2C_UNK bindPageRange(void *, s32);                 /* extern */
s32 requestLoaderBuffer(u32, M2C_UNK);                    /* extern */
M2C_UNK freePageAllocation(s32);                         /* extern */
M2C_UNK sendRequestAndWait(s32, s32, u16);               /* extern */
M2C_UNK unpackByMethod(s32, s32, u16, u16, s32);     /* extern */
extern M2C_UNK D_13B798;

s32 func_8012ED30(void *arg0, s32 arg1, s32 arg2) {
    s32 sp18;
    s32 temp_a0;
    s32 temp_fp;
    s32 temp_s3;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1_4;
    s32 var_a2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s2_2;
    s32 var_s2_3;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_s5;
    s32 var_s6;
    s32 var_s6_2;
    s32 var_s7;
    s32 var_v1;
    s32 var_v1_2;
    u16 *var_s2;
    u16 temp_a0_2;
    u16 temp_a3;
    u16 temp_s0;
    u16 temp_s0_3;
    u16 temp_v1_3;
    u32 temp_a0_3;
    u32 temp_a0_4;
    u32 temp_s0_2;
    u32 temp_v1;
    u32 temp_v1_5;
    u8 temp_v1_2;

    var_s7 = arg1;
    var_s5 = arg2;
    sp18 = var_s5;
    if ((var_s5 == 0) || ((temp_a0 = M2C_FIELD(arg0, s32 *, 8), temp_v1 = M2C_FIELD(arg0, u32 *, 4), ((temp_v1 < (u32) (sp18 + temp_a0)) != 0)) && (var_s5 = temp_v1 - temp_a0, (var_s5 <= 0)))) {
        return 0;
    }
    var_s6 = M2C_FIELD(arg0, s32 *, 0) + M2C_FIELD(arg0, s32 *, 8);
    temp_v1_2 = M2C_FIELD(arg0, u8 *, 0x18);
    if (temp_v1_2 != 3) {
        if ((s32) temp_v1_2 >= 4) {
            if (temp_v1_2 != 4) {
                if ((s32) temp_v1_2 < 0x83) {
                    if ((s32) temp_v1_2 < 0x81) {

                    }
 else {
                        temp_v0 = M2C_FIELD(arg0, s32 *, 8);
                        temp_v1_3 = M2C_FIELD(arg0, u16 *, 0x14);
                        var_s6_2 = temp_v0 / (s32) temp_v1_3;
                        var_s4 = temp_v0 % (s32) temp_v1_3;
                        temp_v1_4 = temp_v1_3 - var_s4;
                        if (var_s6_2 == M2C_FIELD(arg0, u32 *, 0x1C)) {
                            var_s0 = var_s5;
                            if (temp_v1_4 < var_s5) {
                                var_s0 = temp_v1_4;
                            }
                            var_s6_2 += 1;
                            copyChunk(var_s7, M2C_FIELD(arg0, s32 *, 0x20) + var_s4, var_s0);
                            var_s5 -= var_s0;
                            var_s7 += var_s0;
                            var_s4 = 0;
                            M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + var_s0);
                        }
                        if (var_s5 != 0) {
                            var_v1 = 0;
                            var_s3 = M2C_FIELD(arg0, s32 *, 0);
                            var_s2 = M2C_FIELD(arg0, u16 **, 0xC);
                            temp_fp = allocFromPool(M2C_FIELD(arg0, u16 *, 0x14), &D_13B798, 0);
                            if (var_s6_2 > 0) {
                                do {
                                    var_v1 += 1;
                                    var_s3 += (*var_s2 + 1) & ~1;
                                    var_s2 += 1;
                                } while (var_v1 < var_s6_2);
                            }
                            if (var_s5 != 0) {
                                do {
                                    temp_s0 = (*var_s2 + 1) & 0xFFFE;
                                    sendRequestAndWait(var_s3, temp_fp, temp_s0);
                                    temp_a3 = M2C_FIELD(arg0, u16 *, 0x14);
                                    var_s3 += temp_s0;
                                    if (var_s5 >= (s32) temp_a3) {
                                        var_v1_2 = temp_a3 - var_s4;
                                        if (var_s4 == 0) {
                                            unpackByMethod(temp_fp, var_s7, *var_s2, temp_a3, M2C_FIELD(arg0, u8 *, 0x18) & 0x7F);
                                            temp_a0_2 = M2C_FIELD(arg0, u16 *, 0x14);
                                            var_s7 += temp_a0_2;
                                            var_s5 -= temp_a0_2;
                                            M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + temp_a0_2);
                                        }
 else {
                                            goto block_57;
                                        }
                                    }
 else {
                                        var_v1_2 = temp_a3 - var_s4;
block_57:
                                        var_s0_2 = var_s5;
                                        if (var_v1_2 < var_s5) {
                                            var_s0_2 = var_v1_2;
                                        }
                                        unpackByMethod(temp_fp, M2C_FIELD(arg0, s32 *, 0x20), *var_s2, temp_a3, M2C_FIELD(arg0, u8 *, 0x18) & 0x7F);
                                        copyChunk(var_s7, M2C_FIELD(arg0, s32 *, 0x20) + var_s4, var_s0_2);
                                        temp_v1_5 = (u32) M2C_FIELD(arg0, s32 *, 8) / (u16) M2C_FIELD(arg0, u16 *, 0x14);
                                        var_s7 += var_s0_2;

                                        var_s4 = 0;
                                        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + var_s0_2);
                                        M2C_FIELD(arg0, u32 *, 0x1C) = temp_v1_5;
                                    }
                                    var_s2 += 1;
                                } while (var_s5 != 0);
                            }
                            freeAllocation(temp_fp);
                        }
                    }
                }
            }
 else {
                copyChunk(var_s7, var_s6, var_s5);
            }
        }
 else {
            var_s4_2 = 0;
            if (temp_v1_2 != 0) {
                if ((s32) temp_v1_2 >= 0) {
                    temp_a0_3 = M2C_FIELD(arg0, u32 *, 0x10);
                    temp_s3 = temp_a0_3 >= 0x2000U;
                    if (temp_s3 != 0) {
                        var_s2_2 = requestLoaderBuffer(temp_a0_3, 0);
                        temp_s0_2 = M2C_FIELD(arg0, u32 *, 4);
                        M2C_FIELD(arg0, u32 *, 4) = (u32) M2C_FIELD(arg0, u32 *, 0x10);
                        bindPageRange(arg0, var_s2_2);
                        M2C_FIELD(arg0, u32 *, 4) = temp_s0_2;
                    }
 else {
                        temp_s0_3 = (temp_a0_3 + 1) & ~1;
                        var_s2_2 = allocFromPool(temp_s0_3, &D_13B798, 0);
                        sendRequestAndWait(M2C_FIELD(arg0, s32 *, 0), var_s2_2, temp_s0_3);
                    }
                    temp_a0_4 = M2C_FIELD(arg0, u32 *, 4);
                    if (temp_a0_4 == var_s5) {
                        if (M2C_FIELD(arg0, s32 *, 8) == 0) {
                            unpackByMethod(var_s2_2, var_s7, (u16) M2C_FIELD(arg0, u32 *, 0x10), (u16) M2C_FIELD(arg0, u32 *, 4), (s32) M2C_FIELD(arg0, u8 *, 0x18));
                        }
 else {
                            goto block_39;
                        }
                    }
 else {
block_39:
                        temp_v0_2 = allocFromPool((u16) temp_a0_4, &D_13B798, 0);
                        unpackByMethod(var_s2_2, temp_v0_2, (u16) M2C_FIELD(arg0, u32 *, 0x10), (u16) M2C_FIELD(arg0, u32 *, 4), (s32) M2C_FIELD(arg0, u8 *, 0x18));
                        copyChunk(var_s7, temp_v0_2 + M2C_FIELD(arg0, s32 *, 8), var_s5);
                        freeAllocation(temp_v0_2);
                    }
                    if (temp_s3 != 0) {
                        freePageAllocation(var_s2_2);
                    }
 else {
                        freeAllocation(var_s2_2);
                    }
                }
            }
 else {
                var_s2_3 = var_s5;
                var_s3_2 = 0;
                if (var_s6 & 1) {
                    var_s6 -= 1;
                    var_s3_2 = 1;
                }
                if (var_s5 > 0) {
                    do {
                        var_s0_3 = var_s2_3;
                        if (var_s2_3 >= 0x801) {
                            var_s0_3 = 0x800;
                        }
                        if (!(var_s7 & 7) && (var_s3_2 == 0) && !(var_s0_3 & 1)) {
                            sendRequestAndWait(var_s6, var_s7, (u16) var_s0_3);
                            var_s6 += var_s0_3;
                        }
 else {
                            if (var_s4_2 == 0) {
                                var_s4_2 = allocFromPool(0x800U, &D_13B798, 0);
                            }
                            sendRequestAndWait(var_s6, var_s4_2, (var_s0_3 + 1) & ~1);
                            var_a2 = var_s0_3 - var_s3_2;
                            if (var_s2_3 < var_a2) {
                                var_a2 = var_s2_3;
                            }
                            copyChunk(var_s7, var_s4_2 + var_s3_2, var_a2);
                            var_s6 += var_s0_3;
                        }
                        temp_v0_3 = var_s0_3 - var_s3_2;
                        var_s2_3 -= temp_v0_3;
                        var_s7 += temp_v0_3;
                        var_s3_2 = 0;
                    } while (var_s2_3 > 0);
                }
                if (var_s4_2 != 0) {
                    freeAllocation(var_s4_2);
                }
            }
        }
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + var_s5);
    return sp18;
}
