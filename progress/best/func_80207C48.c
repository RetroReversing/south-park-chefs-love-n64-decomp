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

f64 getAudioElapsedSeconds(void); /* matched callee */
void setNodeFlag40(void *, s32); /* matched callee */
void layerSelectNext(s32); /* matched callee */
void markResourceListChanged(void); /* matched callee */
void reactivateTopResource(void); /* matched callee */
s32 getCurrentLayerIndex(void); /* matched callee */
s32 func_8020704C(s16, u32, s32, s32);              /* extern */
M2C_UNK func_80207888(M2C_UNK, u32, s32, s32, s32); /* extern */
M2C_UNK activateResourceId(s32);                         /* extern */
s32 func_80302BEC();                                /* extern */
extern void *gResourceTable;

s32 func_80207C48(u32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    f64 temp_fs0;
    s16 var_a0;
    s32 (*temp_v0)(void *, u32, s32, s32, s32);
    s32 *temp_s2;
    s32 temp_s6;
    s32 temp_s6_2;
    s32 var_s0;
    s32 var_s4;
    s32 var_s5;
    s32 var_v1;
    s32 var_v1_2;
    void *temp_a0;
    void *temp_s3;

    var_s0 = arg1;
    var_s4 = arg2;
    temp_s2 = gResourceTable + 0x520;
    temp_s3 = *(s32 *)((M2C_FIELD(gResourceTable, s32 *, 4) * 0x1C) + M2C_FIELD(gResourceTable, s32 *, 0xC));
    var_s5 = 0;
    getCurrentLayerIndex();
    var_v1 = 0;
    if (arg0 >= 0xE00U) {
        var_v1 = 1;
        if ((u32) (arg0 - 0x1000) >= 0x1000U) {
            var_v1 = 2;
            if ((u32) (arg0 - 0xE00) >= 0x200U) {
                var_v1 = 0;
                if ((u32) (arg0 - 0x4000) < 0x4000U) {
                    var_v1 = 3;
                }
            }
        }
    }
    if (var_v1 != 1) {
        if (var_v1 < 2) {
            if (var_v1 != 0) {
                return 0;
            }
            temp_a0 = M2C_FIELD(((M2C_FIELD(gResourceTable, s32 *, 4) * 0x1C) + M2C_FIELD(gResourceTable, s32 *, 0xC)), M2C_UNK **, 8);
            if (temp_a0 == NULL) {
                var_a0 = -1;
            } else {
                var_a0 = M2C_FIELD(temp_a0, s16 *, 0xC);
            }
            var_s5 = func_8020704C(var_a0, arg0, var_s0, var_s4);
            goto block_52;
        }
        if (var_v1 != 2) {
            if (var_v1 != 3) {
                return 0;
            }
            goto block_23;
        }
        if (arg0 == 0xE08) {
            temp_fs0 = getAudioElapsedSeconds() * *(f64 *)0x20A978;
            var_s0 = 0;
            if (func_80302BEC() == 0) {
                var_s0 = (s32) temp_fs0 - M2C_FIELD(gResourceTable, s32 *, 0x524);
            }
            var_s4 = (s32) temp_fs0;
            M2C_FIELD(gResourceTable, s32 *, 0x524) = var_s4;
        }
        temp_s6 = *temp_s2;
        *temp_s2 = 0;
        func_80207888(1, arg0, var_s0, var_s4, arg3);
        *temp_s2 = temp_s6;
        goto block_52;
    }
block_23:
    temp_s6_2 = *temp_s2;
    *temp_s2 = 0;
    temp_v0 = M2C_FIELD(*(s32 *)((M2C_FIELD(gResourceTable, s32 *, 4) * 0x1C) + M2C_FIELD(gResourceTable, s32 *, 0xC)), s32 (**)(void *, u32, s32, s32, s32), 0x40);
    if (temp_v0 != NULL) {
        var_s5 = temp_v0(temp_s3, arg0, var_s0, var_s4, arg3);
    }
    if (*temp_s2 == 0) {
        if (arg0 < 0xE00U) {
            var_v1_2 = 0;
        } else {
            var_v1_2 = 1;
            if ((u32) (arg0 - 0x1000) >= 0x1000U) {
                var_v1_2 = 2;
                if ((u32) (arg0 - 0xE00) >= 0x200U) {
                    var_v1_2 = 0;
                    if ((u32) (arg0 - 0x4000) < 0x4000U) {
                        var_v1_2 = 3;
                    }
                }
            }
        }
        if (var_v1_2 != 1) {
            if (var_v1_2 < 2) {
                var_s5 = 0;
                if (var_v1_2 != 0) {
                    *temp_s2 = temp_s6_2;
                } else {
                    switch (arg0) {
                    case 5:
                    case 6:
                    case 7:
                    case 8:
                        var_s5 = 0;
                        if (var_s4 == 1) {
                            layerSelectNext((s32) arg0);
                            var_s5 = 0;
                        }
                        goto block_51;
                    case 1:
                        var_s5 = 0;
                        if ((M2C_FIELD(temp_s3, u16 *, 0x12) & 0x10) && (M2C_FIELD(temp_s3, s32 *, 0x3C) != 0)) {
                            markResourceListChanged();
                            activateResourceId(M2C_FIELD(temp_s3, s32 *, 0x3C));
                            *temp_s2 = temp_s6_2;
                        } else {
                            goto block_51;
                        }
                        break;
                    case 2:
                        var_s5 = 0;
                        if (M2C_FIELD(gResourceTable, s32 *, 4) > 0) {
                            reactivateTopResource();
                            *temp_s2 = temp_s6_2;
                        } else {
                            goto block_51;
                        }
                        break;
                    case 15:
                        setNodeFlag40(temp_s3, 1);
                        var_s5 = 0;
                        goto block_51;
                    case 16:
                        setNodeFlag40(temp_s3, 0);
                        var_s5 = 0;
                        goto block_51;
                    }
                }
            } else if ((var_v1_2 != 2) && (var_s5 = 0, (var_v1_2 != 3))) {
                *temp_s2 = temp_s6_2;
            } else {
                goto block_50;
            }
        } else {
block_50:
            var_s5 = 0;
            goto block_51;
        }
    } else {
block_51:
        *temp_s2 = temp_s6_2;
    }
block_52:
    return var_s5;
}
