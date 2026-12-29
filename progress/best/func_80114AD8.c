/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

f32 sqrtIfPositive(f32); /* matched callee */
void Vec3f_Sub(void *, void *, void *); /* matched callee */
void convertPointSpace(s32, s32, f32 *, s32, f32 *); /* matched callee */
f32 angleTan(f32, s32);                        /* extern */
M2C_UNK memFill(f32 *, M2C_UNK, M2C_UNK);     /* extern */

void func_80114AD8(void *arg0, s32 arg1, void *arg2, f32 *arg3, void *arg4, f32 *arg5, void *arg6, f32 *arg7, void *arg8, f32 *arg9) {
    f32 unset_f0;
    f32 sp18[3];
    f32 sp28;
    f32 sp2C;
    f32 *temp_s1;
    f32 *temp_s2;
    f32 *temp_s3;
    f32 *temp_s4;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 temp_a0;

    if ((M2C_FIELD(arg0, u16 *, 0x1C6) & 0x20) || (M2C_FIELD(arg0, s16 *, 0x1C4) != arg1)) {
        memFill(sp18, 0, 0xC);
        if (M2C_FIELD(arg0, u16 *, 0x1C6) & 2) {
            temp_a0 = M2C_FIELD(arg0, s32 *, 0x11C);
            temp_fs0 = (f32) (M2C_FIELD(arg0, s32 *, 0x120) - M2C_FIELD(arg0, s32 *, 0x118));
            temp_fs1 = (f32) (M2C_FIELD(arg0, s32 *, 0x124) - temp_a0);
            temp_fv1 = *(f32 *)0x13AE1C / angleTan(M2C_FIELD(arg0, f32 *, 0x12C) * *(f32 *)0x13AE18, temp_a0);
            M2C_FIELD(arg0, f32 *, 0x148) = temp_fv1;
            M2C_FIELD(arg0, u16 *, 0x1C6) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C6) & 0xFFFD);
            M2C_FIELD(arg0, f32 *, 0x14C) = (f32) ((temp_fv1 / M2C_FIELD(arg0, f32 *, 0x128)) * (temp_fs0 / temp_fs1));
        }
        temp_fv0 = M2C_FIELD(arg0, f32 *, 0x148);
        temp_fs0_2 = *(f32 *)0x13AE20;
        sp28 = temp_fv0;
        sp2C = M2C_FIELD(arg0, f32 *, 0x14C);
        temp_fs1_2 = temp_fs0_2 / sqrtIfPositive((temp_fv0 * temp_fv0) + temp_fs0_2);
        temp_fs0_3 = temp_fs0_2 / sqrtIfPositive((sp2C * sp2C) + temp_fs0_2);
        temp_s4 = arg0 + 0x184;
        M2C_FIELD(arg0, f32 *, 0x184) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x18C) = temp_fs0_3;
        M2C_FIELD(arg0, f32 *, 0x190) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x198) = temp_fs0_3;
        M2C_FIELD(arg0, f32 *, 0x1A0) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x1A4) = temp_fs1_2;
        M2C_FIELD(arg0, f32 *, 0x1AC) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x1B0) = temp_fs1_2;
        M2C_FIELD(arg0, f32 *, 0x188) = (f32) (-sp2C * temp_fs0_3);
        M2C_FIELD(arg0, f32 *, 0x194) = (f32) (sp2C * temp_fs0_3);
        M2C_FIELD(arg0, f32 *, 0x19C) = (f32) (-sp28 * temp_fs1_2);
        M2C_FIELD(arg0, f32 *, 0x1A8) = (f32) (sp28 * temp_fs1_2);
        convertPointSpace((s32) arg0, arg1, temp_s4, 1, temp_s4);
        temp_s3 = arg0 + 0x190;
        convertPointSpace((s32) arg0, arg1, temp_s3, 1, temp_s3);
        temp_s2 = arg0 + 0x19C;
        convertPointSpace((s32) arg0, arg1, temp_s2, 1, temp_s2);
        temp_s1 = arg0 + 0x1A8;
        convertPointSpace((s32) arg0, arg1, temp_s1, 1, temp_s1);
        convertPointSpace((s32) arg0, arg1, sp18, 1, sp18);
        Vec3f_Sub(temp_s4, temp_s4, sp18);
        Vec3f_Sub(temp_s3, temp_s3, sp18);
        Vec3f_Sub(temp_s2, temp_s2, sp18);
        Vec3f_Sub(temp_s1, temp_s1, sp18);
        M2C_FIELD(arg0, f32 *, 0x1B4) = (f32) -((M2C_FIELD(arg0, f32 *, 0x184) * sp18[0]) + (M2C_FIELD(arg0, f32 *, 0x188) * sp18[1]) + (M2C_FIELD(arg0, f32 *, 0x18C) * sp18[2]));
        M2C_FIELD(arg0, f32 *, 0x1B8) = (f32) -((M2C_FIELD(arg0, f32 *, 0x190) * sp18[0]) + (M2C_FIELD(arg0, f32 *, 0x194) * sp18[1]) + (M2C_FIELD(arg0, f32 *, 0x198) * sp18[2]));
        M2C_FIELD(arg0, f32 *, 0x1BC) = (f32) -((M2C_FIELD(arg0, f32 *, 0x19C) * sp18[0]) + (M2C_FIELD(arg0, f32 *, 0x1A0) * sp18[1]) + (M2C_FIELD(arg0, f32 *, 0x1A4) * sp18[2]));
        M2C_FIELD(arg0, u16 *, 0x1C6) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C6) & 0xFFDF);
        M2C_FIELD(arg0, s16 *, 0x1C4) = (s16) arg1;
        M2C_FIELD(arg0, f32 *, 0x1C0) = (f32) -((M2C_FIELD(arg0, f32 *, 0x1A8) * sp18[0]) + (M2C_FIELD(arg0, f32 *, 0x1AC) * sp18[1]) + (M2C_FIELD(arg0, f32 *, 0x1B0) * sp18[2]));
    }
    M2C_FIELD(arg2, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x184);
    M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x188);
    M2C_FIELD(arg2, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x18C);
    M2C_FIELD(arg4, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x190);
    M2C_FIELD(arg4, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x194);
    M2C_FIELD(arg4, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x198);
    M2C_FIELD(arg6, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x19C);
    M2C_FIELD(arg6, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x1A0);
    M2C_FIELD(arg6, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x1A4);
    M2C_FIELD(arg8, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x1A8);
    M2C_FIELD(arg8, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x1AC);
    M2C_FIELD(arg8, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x1B0);
    *arg3 = M2C_FIELD(arg0, f32 *, 0x1B4);
    *arg5 = M2C_FIELD(arg0, f32 *, 0x1B8);
    *arg7 = M2C_FIELD(arg0, f32 *, 0x1BC);
    *arg9 = M2C_FIELD(arg0, f32 *, 0x1C0);
}
