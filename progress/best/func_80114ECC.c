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

void sqrtIfPositive(f32); /* matched callee */
f32 angleTan(f32); /* matched callee */
void Vec3f_Sub(void *, void *, void *); /* matched callee */
void convertPointSpace(s32, s32, f32 *, s32, f32 *); /* matched callee */
void func_80114ECC(void *arg0, s32 arg1, void *arg2, void *arg3, void *arg4, void *arg5) {
    f32 unset_f0;
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp28[2];
    f32 *temp_s1;
    f32 *temp_s2;
    f32 *temp_s3;
    f32 *temp_s4;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs1_3;
    f32 temp_fs1_4;
    f32 temp_fs2;
    f32 temp_fs2_2;
    f32 temp_ft0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    u16 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u16 *, 0x1C6);
    if ((temp_v1 & 0x40) || (M2C_FIELD(arg0, s16 *, 0x180) != arg1)) {
        if (temp_v1 & 2) {
            temp_fs0 = (f32) (M2C_FIELD(arg0, s32 *, 0x120) - M2C_FIELD(arg0, s32 *, 0x118));
            temp_fs1 = (f32) (M2C_FIELD(arg0, s32 *, 0x124) - M2C_FIELD(arg0, s32 *, 0x11C));
            temp_fv1 = *(f32 *)0x13AE28 / angleTan(M2C_FIELD(arg0, f32 *, 0x12C) * *(f32 *)0x13AE24);
            M2C_FIELD(arg0, f32 *, 0x148) = temp_fv1;
            M2C_FIELD(arg0, u16 *, 0x1C6) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C6) & 0xFFFD);
            M2C_FIELD(arg0, f32 *, 0x14C) = (f32) ((temp_fv1 / M2C_FIELD(arg0, f32 *, 0x128)) * (temp_fs0 / temp_fs1));
        }
        temp_ft0 = M2C_FIELD(arg0, f32 *, 0x148);
        temp_fs0_2 = *(f32 *)0x13AE2C;
        temp_fs2 = temp_fs0_2 / temp_ft0;
        temp_fv1_2 = M2C_FIELD(arg0, f32 *, 0x14C);
        temp_fs1_2 = temp_fs0_2 / temp_fv1_2;
        sp28[0] = temp_ft0;
        sp28[1] = temp_fv1_2;
        sqrtIfPositive((temp_fs2 * temp_fs2) + (temp_fs1_2 * temp_fs1_2) + temp_fs0_2);
        temp_fs0_3 = temp_fs0_2 / unset_f0;
        temp_fs2_2 = temp_fs2 * temp_fs0_3;
        temp_s4 = arg0 + 0x150;
        temp_fs1_3 = temp_fs1_2 * temp_fs0_3;
        M2C_FIELD(arg0, f32 *, 0x158) = temp_fs0_3;
        M2C_FIELD(arg0, f32 *, 0x170) = temp_fs0_3;
        M2C_FIELD(arg0, f32 *, 0x164) = temp_fs0_3;
        M2C_FIELD(arg0, f32 *, 0x17C) = temp_fs0_3;
        temp_fv1_3 = -temp_fs2_2;
        M2C_FIELD(arg0, f32 *, 0x154) = temp_fs1_3;
        M2C_FIELD(arg0, f32 *, 0x16C) = temp_fs1_3;
        temp_fs1_4 = -temp_fs1_3;
        M2C_FIELD(arg0, f32 *, 0x150) = temp_fs2_2;
        M2C_FIELD(arg0, f32 *, 0x168) = temp_fv1_3;
        M2C_FIELD(arg0, f32 *, 0x15C) = temp_fs2_2;
        M2C_FIELD(arg0, f32 *, 0x160) = temp_fs1_4;
        M2C_FIELD(arg0, f32 *, 0x174) = temp_fv1_3;
        M2C_FIELD(arg0, f32 *, 0x178) = temp_fs1_4;
        sp20 = 0.0f;
        sp1C = 0.0f;
        sp18 = 0.0f;
        convertPointSpace((s32) arg0, arg1, temp_s4, 1, temp_s4);
        temp_s3 = arg0 + 0x168;
        convertPointSpace((s32) arg0, arg1, temp_s3, 1, temp_s3);
        temp_s2 = arg0 + 0x15C;
        convertPointSpace((s32) arg0, arg1, temp_s2, 1, temp_s2);
        temp_s1 = arg0 + 0x174;
        convertPointSpace((s32) arg0, arg1, temp_s1, 1, temp_s1);
        convertPointSpace((s32) arg0, arg1, &sp18, 1, &sp18);
        Vec3f_Sub(temp_s4, temp_s4, &sp18);
        Vec3f_Sub(temp_s3, temp_s3, &sp18);
        Vec3f_Sub(temp_s2, temp_s2, &sp18);
        Vec3f_Sub(temp_s1, temp_s1, &sp18);
        M2C_FIELD(arg0, s16 *, 0x180) = (s16) arg1;
        M2C_FIELD(arg0, u16 *, 0x1C6) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C6) & 0xFFBF);
    }
    M2C_FIELD(arg2, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x150);
    M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x154);
    M2C_FIELD(arg2, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x158);
    M2C_FIELD(arg3, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x168);
    M2C_FIELD(arg3, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x16C);
    M2C_FIELD(arg3, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x170);
    M2C_FIELD(arg4, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x15C);
    M2C_FIELD(arg4, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x160);
    M2C_FIELD(arg4, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x164);
    M2C_FIELD(arg5, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x174);
    M2C_FIELD(arg5, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x178);
    M2C_FIELD(arg5, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x17C);
}
