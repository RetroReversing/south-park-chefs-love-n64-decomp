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

/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
M2C_UNK sendResourceCommand(s32, M2C_UNK, s32, s16);      /* extern */
s32 getCurrentLayerIndex();                                /* extern */
extern u8 *msgState;
extern M2C_UNK jtbl_20A850;

s32 func_80206720(void *arg0) {
    s16 *temp_a0;
    s16 *var_a3;
    s16 var_a0;
    s16 var_v0_2;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v1_2;
    s32 var_s0;
    u16 temp_a0_3;
    u32 temp_v1;
    u8 temp_v0;
    u8 var_v0;
    void *temp_a0_4;
    void *temp_v1_3;

    temp_s1 = getCurrentLayerIndex();
    temp_s2 = (M2C_FIELD(arg0, u16 *, 0) << 0x10) | M2C_FIELD(arg0, u16 *, 2);
    temp_v1_2 = M2C_FIELD(arg0, s16 *, 0xC) == 1;
    temp_a0 = M2C_FIELD(msgState, s16 **, 0xC);
    if (*temp_a0 > 0) {
        var_a3 = temp_a0;
loop_2:
        if (M2C_FIELD(var_a3, s16 *, 0) != (s16) M2C_FIELD(arg0, u16 *, 6)) {
            var_a3 += 8;
            if (M2C_FIELD(var_a3, s16 *, 8) <= 0) {
                goto block_4;
            }
            goto loop_2;
        }
        var_s0 = M2C_FIELD(var_a3, s32 *, 4);
        var_v0 = -1U;
    } else {
block_4:
        var_s0 = -1;
        var_v0 = -1U;
    }
    temp_v1 = var_s0 - 4;
    if (var_s0 != -1) {
        if (temp_v1 < 9U) {
            return *(s32 *)((temp_v1 * 4) + &jtbl_20A850);
        }
        if (temp_v1_2 != 1) {
            M2C_UNK var_a1;
            var_a1 = 0xB;
            sendResourceCommand(temp_s1, var_a1, temp_s2, (s16) var_s0);
        } else {
            M2C_UNK var_a1;
            var_a0 = (s16) var_s0;
            if ((s16) var_s0 < 0) {
                var_a0 = (s16) var_s0 + 7;
            }
            temp_a0_2 = var_a0 >> 3;
            if (!(M2C_FIELD((msgState + (temp_a0_2 + ((s32) (M2C_FIELD(arg0, u16 *, 2) << 0x10) >> 0xE))), s8 *, 0xD7C) & (temp_v1_2 << ((s16) var_s0 - (temp_a0_2 * 8))))) {
                sendResourceCommand(temp_s1, 0xA, temp_s2, (s16) var_s0);
            }
            var_a1 = 9;
            sendResourceCommand(temp_s1, var_a1, temp_s2, (s16) var_s0);
        }
        temp_a0_3 = M2C_FIELD(arg0, u16 *, 2);
        var_v0_2 = (s16) var_s0;
        if ((s16) var_s0 < 0) {
            var_v0_2 = (s16) var_s0 + 7;
        }
        temp_a1 = var_v0_2 >> 3;
        temp_a2 = 1 << ((s16) var_s0 - (temp_a1 * 8));
        if (temp_v1_2 == 1) {
            temp_v1_3 = msgState + (temp_a1 + ((s32) (temp_a0_3 << 0x10) >> 0xE));
            temp_v0 = M2C_FIELD(temp_v1_3, u8 *, 0xD7C) | temp_a2;
            M2C_FIELD(temp_v1_3, u8 *, 0xD7C) = temp_v0;
            return (s32) temp_v0;
        }
        temp_a0_4 = msgState + (temp_a1 + ((s32) (temp_a0_3 << 0x10) >> 0xE));
        var_v0 = M2C_FIELD(temp_a0_4, u8 *, 0xD7C) & ~temp_a2;
        M2C_FIELD(temp_a0_4, u8 *, 0xD7C) = var_v0;
        /* Duplicate return node #50. Try simplifying control flow for better match */
        return (s32) var_v0;
    }
    return (s32) var_v0;
}
