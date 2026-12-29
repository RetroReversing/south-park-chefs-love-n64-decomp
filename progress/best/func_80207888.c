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

void setNodeFlag40(void *, s32); /* matched callee */
void layerSelectNext(s32); /* matched callee */
void markResourceListChanged(void); /* matched callee */
void reactivateTopResource(void); /* matched callee */
void layerTreeApply(void *, s32, s32, s32, s32, s32); /* matched callee */
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
extern M2C_UNK D_20A938;
extern void *gResourceTable;

s32 func_80207888(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp18[5];
    s32 *sp2C;
    s32 (*temp_v0)(s32, s32, s32, s32);
    s32 (*temp_v0_2)(void *, s32, s32, s32, s32);
    s32 *temp_s4;
    s32 temp_s2;
    s32 temp_s5;
    s32 temp_t0;
    s32 temp_t1_2;
    s32 var_fp;
    s32 var_s2;
    s32 var_s6;
    s32 var_v0;
    s32 var_v1;
    u32 temp_t1;
    void **var_a0;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s1;

    temp_s0 = gResourceTable;
    var_s6 = 0;
    temp_v0 = M2C_FIELD(temp_s0, s32 (**)(s32, s32, s32, s32), 0);
    if (temp_v0 != NULL) {
        temp_s2 = M2C_FIELD(temp_s0, s32 *, 0x520);
        M2C_FIELD(temp_s0, s32 *, 0x520) = 0;
        var_s6 = temp_v0(arg1, arg2, arg3, arg4);
        M2C_FIELD(temp_s0, s32 *, 0x520) = temp_s2;
        if (M2C_FIELD(temp_s0, s32 *, 0x520) == 1) {
            return var_s6;
        }
    }
    var_a0 = &gResourceTable;
    temp_t0 = M2C_FIELD(gResourceTable, s32 *, 8);
    sp18[0] = temp_t0;
    var_v0 = var_s6;
    if (M2C_FIELD(gResourceTable, s32 *, 4) >= temp_t0) {
        sp18[1] = (u32) (arg1 - 0x1000) < 0x1000U;
        sp18[2] = (u32) (arg1 - 0xE00) < 0x200U;
        temp_t1 = arg1 - 1;
        sp18[3] = (u32) (arg1 - 0x4000) < 0x4000U;
        var_fp = temp_t0 * 0x1C;
        sp18[4] = temp_t1;
        sp2C = (temp_t1 * 4) + &D_20A938;
loop_6:
        if (arg1 < 0xE03) {
            if (arg1 >= 0xE01) {
                arg2 = M2C_FIELD(*var_a0, s32 *, 0xC) + var_fp + 0xC;
            }
        }
        temp_s1 = *(s32 *)(var_fp + M2C_FIELD(gResourceTable, s32 *, 0xC));
        temp_v0_2 = M2C_FIELD(temp_s1, s32 (**)(void *, s32, s32, s32, s32), 0x40);
        if (temp_v0_2 != NULL) {
            var_s2 = M2C_FIELD(temp_s0, s32 *, 0x520);
            M2C_FIELD(temp_s0, s32 *, 0x520) = 0;
            var_s6 = temp_v0_2(temp_s1, arg1, arg2, arg3, arg4);
            if (M2C_FIELD(temp_s0, s32 *, 0x520) != 1) {
                M2C_FIELD(temp_s0, s32 *, 0x520) = var_s2;
                goto block_13;
            }
            goto block_3;
        }
block_13:
        if (arg0 == 0) {
            goto block_25;
        }
        var_s2 = M2C_FIELD(temp_s0, s32 *, 0x520);
        M2C_FIELD(temp_s0, s32 *, 0x520) = 0;
        if (temp_s1 != NULL) {
            temp_s0_2 = gResourceTable;
            temp_s5 = M2C_FIELD(temp_s0_2, s32 *, 0x520);
            M2C_FIELD(temp_s0_2, s32 *, 0x520) = 0;
            temp_s4 = temp_s0_2 + 0x520;
            if (M2C_FIELD(temp_s1, M2C_UNK **, 4) != NULL) {
                layerTreeApply(M2C_FIELD(temp_s1, M2C_UNK **, 4), arg1, arg2, arg3, arg4, 1);
            }
            if ((M2C_FIELD(temp_s0_2, s32 *, 0x520) == 0) && (M2C_FIELD(temp_s1, M2C_UNK **, 8) != NULL)) {
                layerTreeApply(M2C_FIELD(temp_s1, M2C_UNK **, 8), arg1, arg2, arg3, arg4, 1);
            }
            *temp_s4 = temp_s5;
        }
        if (M2C_FIELD(temp_s0, s32 *, 0x520) != 1) {
            M2C_FIELD(temp_s0, s32 *, 0x520) = var_s2;
block_25:
            var_v1 = 0;
            if ((u32) arg1 >= 0xE00U) {
                var_v1 = 1;
                if (sp18[1] == 0) {
                    var_v1 = 2;
                    if (sp18[2] == 0) {
                        var_v1 = 0;
                        if (sp18[3] != 0) {
                            var_v1 = 3;
                        }
                    }
                }
            }
            if (var_v1 != 1) {
                if (var_v1 < 2) {
                    if (var_v1 != 0) {
                        var_a0 = (void **)0x800E0000;
                        goto block_50;
                    }
                    var_s6 = 0;
                    if (sp18[4] < 0x10U) {
                        return *sp2C;
                    }
                    goto block_48;
                }
                if ((var_v1 != 2) && (var_s6 = 0, (var_v1 != 3))) {
                    var_a0 = (void **)0x800E0000;
                } else {
                    goto block_48;
                }
                goto block_50;
            }
block_48:
            var_s6 = 0;
            var_a0 = &gResourceTable;
block_50:
            var_fp += 0x1C;
            temp_t1_2 = sp18[0] + 1;
            sp18[0] = temp_t1_2;
            if (M2C_FIELD(*var_a0, s32 *, 4) < temp_t1_2) {
                goto block_51;
            }
            goto loop_6;
        }
block_3:
        M2C_FIELD(temp_s0, s32 *, 0x520) = var_s2;
block_51:
        var_v0 = var_s6;
        /* Duplicate return node #52. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
