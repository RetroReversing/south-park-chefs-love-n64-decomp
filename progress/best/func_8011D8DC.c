/* its saved C fitted to the target by autopilot */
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

void func_8011D8DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    f32 spC;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    f32 temp_fv0;
    f32 temp_fv0_2;
    s32 temp_v0;

    sp8 = 0;
    do {
        if (sp8 >= arg1) {
            break;
        }
        if (sp8 < M2C_FIELD(((sp8 * 4) + arg5), s32 *, 0)) {
            temp_fv0 = M2C_FIELD(((sp8 * 2 * 4) + arg0), f32 *, 0);
            sp14 = temp_fv0;
            M2C_FIELD(((sp8 * 2 * 4) + arg0), f32 *, 0) = M2C_FIELD(((M2C_FIELD(((sp8 * 4) + arg5), s32 *, 0) * 2 * 4) + arg0), f32 *, 0);
            M2C_FIELD(((M2C_FIELD(((sp8 * 4) + arg5), s32 *, 0) * 2 * 4) + arg0), f32 *, 0) = temp_fv0;
            temp_fv0_2 = M2C_FIELD(((sp8 * 2 * 4) + arg0), f32 *, 0);
            sp14 = temp_fv0_2;
            M2C_FIELD(((M2C_FIELD(((sp8 * 4) + arg5), s32 *, 0) * 2 * 4) + arg0), f32 *, 4) = temp_fv0_2;
            M2C_FIELD(((sp8 * 2 * 4) + arg2), f32 *, 4) = (f32) M2C_FIELD(((M2C_FIELD(((sp8 * 4) + arg5), s32 *, 0) * 2 * 4) + arg2), f32 *, 0);
        }
        sp8 += 1;
    } while (1);
    sp30 = 0;
    sp24 = 2;
    sp1C = 1;
    sp0 = arg1 * 2;
    sp20 = arg1 >> 1;
    do {
        if (sp20 <= 0) {
            break;
        }
        sp28 = 0;
        sp2C = 0;
        sp34 = 0;
loop_10:
        if (sp34 < sp1C) {
            spC = M2C_FIELD(((sp2C * 4) + arg3), f32 *, 0);
            sp10 = (f32) arg2 * M2C_FIELD(((sp2C * 4) + arg4), f32 *, 0);
            sp28 = sp34 * 2;
            do {
                if (sp28 >= sp0) {
                    break;
                }
                temp_v0 = sp28 + sp24;
                sp4 = temp_v0;
                sp8 = sp28;
                sp14 = (spC * M2C_FIELD(((temp_v0 * 4) + arg2), f32 *, 0)) - (sp10 * M2C_FIELD(((temp_v0 * 4) + arg2), f32 *, 0));
                sp18 = (spC * M2C_FIELD(((temp_v0 * 4) + arg0), f32 *, 0)) + (sp10 * M2C_FIELD(((temp_v0 * 4) + arg0), f32 *, 0));
                M2C_FIELD(((temp_v0 * 4) + arg0), f32 *, 0) = M2C_FIELD(((sp8 * 4) + arg0), f32 *, 0) - sp14;
                M2C_FIELD(((temp_v0 * 4) + arg2), f32 *, 0) = (f32) (M2C_FIELD(((sp8 * 4) + arg2), f32 *, 4) - sp18);
                M2C_FIELD(((sp28 * 4) + arg2), f32 *, 0) = M2C_FIELD(((sp8 * 4) + arg2), f32 *, 0) + sp14;
                M2C_FIELD(((sp28 * 4) + arg0), f32 *, 4) = (f32) (M2C_FIELD(((sp8 * 4) + arg0), f32 *, 4) + sp18);
                sp28 += sp24 * 2;
            } while (1);
            sp2C += sp20;
            sp34 += 1;
            goto loop_10;
        }
        sp20 = sp20 >> 1;
        sp1C *= 2;
        sp24 *= 2;
    } while (1);
}
