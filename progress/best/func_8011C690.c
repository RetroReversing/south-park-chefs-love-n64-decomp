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

s32 func_8011C260(u16 *, u16, M2C_UNK, M2C_UNK, s32); /* extern */
u16 copyElemValues(s32, s32);                        /* extern */
extern u16 D_800C0AEA;
extern u16 D_800C0AEC;

s16 func_8011C690(s32 arg0, s32 arg1, s16 arg2, u16 *arg3, s32 arg4) {
    u16 sp34;
    u16 sp32;
    u16 sp30;
    u16 sp2E;
    s16 sp2C;
    s32 sp28;
    void *sp24;
    s16 sp20;
    u16 sp1E;
    u16 sp1C;
    s16 sp1A;                                       /* compiler-managed */
    s16 sp18;
    u16 temp_v0;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 upd1;

    sp18 = arg2;
    sp1A = 0;
    *arg3 = 0;
    sp20 = 0;
    sp24 = M2C_FIELD(((sp20 * 0x14) + arg0), M2C_UNK **, 0x10);
    sp28 = M2C_FIELD(sp24, s32 *, 0x20);
    sp2C = 0;
loop_1:
    if (sp2C >= sp18) {
        return sp2C;
    }
    if (D_800C0AEC != 0) {
        sp1C = D_800C0AEA & 0x8000;
        upd1 = D_800C0AEA;
        D_800C0AEA = upd1 * 2;
        upd1 = D_800C0AEC;
        D_800C0AEC = upd1 - 1;
        if (sp1C != 0) {
            sp1E = M2C_FIELD(((sp1A * 4) + sp28), u16 *, 2);
        } else {
            sp1E = *(s32 *)((sp1A * 4) + sp28);
        }
        if (*(s32 *)(((s16) sp1E * 4) + sp28) != 0x800) {
            sp1A = sp1E;
            goto block_30;
        }
        sp2E = M2C_FIELD((((s16) sp1E * 4) + sp28), u16 *, 2);
        sp1A = 0;
        if (((s16) (sp2E & 0xF00) != 0) && ((s16) (sp2E & 0xF00) != 0xF00)) {
            if ((s16) sp2E == 0x900) {
                sp2E = D_800C0AEA;
                if (!(func_8011C260(&D_800C0AEA, M2C_FIELD(sp24, u16 *, 0xE), 1, 0, arg4) & 0xFFFF)) {
                    return -1;
                }
                temp_v1 = sp2E | ((s32) D_800C0AEA >> D_800C0AEC);
                sp2E = temp_v1;
                upd1 = D_800C0AEA;
                D_800C0AEA = upd1 << (0x10 - D_800C0AEC);
                *(s32 *)((sp2C * 2) + arg1) = temp_v1;
                sp2C = (u16) sp2C + 1;
                goto block_28;
            }
            if ((s16) (sp2E & 0xF00) == 0xA00) {
                temp_v1_2 = sp2E & 0xFF;
                sp32 = temp_v1_2;
                sp34 = M2C_FIELD(((temp_v1_2 * 0x1B8) + M2C_FIELD(sp24, s32 *, 0x1C)), u16 *, 0x1AE);
                sp30 = copyElemValues((temp_v1_2 * 0x1B8) + M2C_FIELD(sp24, s32 *, 0x1C), (sp2C * 2) + arg1);
                sp2C = (u16) sp2C + sp30;
                goto block_28;
            }
            if ((s16) (sp2E & 0xF00) == 0xB00) {
loop_20:
                if (sp2C < sp18) {
                    temp_v0 = (u16) sp2C;
                    sp2C = temp_v0 + 1;
                    *(s32 *)(((s16) temp_v0 * 2) + arg1) = 0;
                    goto loop_20;
                }
loop_23:
                if (sp18 >= (M2C_FIELD(((sp20 * 0x14) + arg0), s32 *, 4) + M2C_FIELD(((sp20 * 0x14) + arg0), s32 *, 8))) {
                    sp20 = (u16) sp20 + 1;
                    *arg3 = *arg3 + 1;
                    goto loop_23;
                }
                return sp18;
            }
            goto block_28;
        }
        *(s32 *)((sp2C * 2) + arg1) = sp2E;
        sp2C = (u16) sp2C + 1;
block_28:
        if (sp2C >= (M2C_FIELD(((sp20 * 0x14) + arg0), s32 *, 4) + M2C_FIELD(((sp20 * 0x14) + arg0), s32 *, 8))) {
            sp20 = (u16) sp20 + 1;
            *arg3 = *arg3 + 1;
            sp24 = M2C_FIELD(((sp20 * 0x14) + arg0), M2C_UNK **, 0x10);
            sp28 = M2C_FIELD(sp24, s32 *, 0x20);
        }
block_30:
        goto block_34;
    }
    if (!(func_8011C260(&D_800C0AEA, 0x10U, 1, 0, arg4) & 0xFFFF)) {
        return -1;
    }
    upd1 = D_800C0AEC;
    D_800C0AEC = upd1 + 0x10;
block_34:
    goto loop_1;
}
