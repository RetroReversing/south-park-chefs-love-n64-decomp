typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

f32 approxArctan(f32);
void vec3fNegate(void *, void *);
void mtxIdentity(void *);
void transposeMatrix4x4(s32);
void scaleMatrixColumns(void *, void *);
void setMatrixTranslation(void *, void *);
void mtxMultiplyInPlace(s32, s32);
f32 angleTan(f32);
M2C_UNK mtxRotateY(M2C_UNK *, M2C_UNK);
M2C_UNK buildPerspectiveMtx(void *, void *, f32, f32, f32, f32, f32);

void func_80115FCC(void *arg0, void *arg1, u16 *arg2) {
    u8 sp20[0x40];
    u8 sp60[0x40];
    f32 spA0;
    f32 spA4;
    f32 spA8;
    u8 spB0[0x40];
    s32 spF0;
    s32 spF4;
    s32 spF8;
    M2C_UNK *var_v1_3;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 var_fv1;
    s32 var_v1;
    void *temp_a0;
    void *temp_s0;
    void *temp_s1;
    void *var_a1;
    void *var_v0;
    void *var_v0_2;
    void *var_v0_3;
    void *var_v1_2;

    if (M2C_FIELD(arg0, u16 *, 0x1C6) & 0x10) {
        temp_fs1 = *(f32 *)0x13AE78;
        temp_s1 = (u8 *)arg0 + 0xD4;
        temp_fs0 = 2.0f * approxArctan((angleTan(M2C_FIELD(arg0, f32 *, 0x12C) * temp_fs1) * (f32) (M2C_FIELD(arg0, s32 *, 0x124) - M2C_FIELD(arg0, s32 *, 0x11C))) / (f32) (M2C_FIELD(arg0, s32 *, 0x120) - M2C_FIELD(arg0, s32 *, 0x118))) * *(f32 *)0x13AE7C;
        temp_fs2 = (f32) (M2C_FIELD(arg0, s32 *, 0x120) - M2C_FIELD(arg0, s32 *, 0x118)) / (f32) (M2C_FIELD(arg0, s32 *, 0x124) - M2C_FIELD(arg0, s32 *, 0x11C));
        mtxIdentity(sp60);
        mtxRotateY((M2C_UNK *) sp60, 0x40490FDB);
        buildPerspectiveMtx(temp_s1, (u8 *)arg0 + 0x114, temp_fs0, temp_fs2, M2C_FIELD(arg0, f32 *, 0x130), M2C_FIELD(arg0, f32 *, 0x134), *(f32 *)0x13AE80);
        mtxMultiplyInPlace((s32) temp_s1, (s32) sp60);
        var_fv1 = (M2C_FIELD(arg0, f32 *, 0x134) - M2C_FIELD(arg0, f32 *, 0x130)) * temp_fs1;
        temp_fv0 = *(f32 *)0x13AE84;
        if (temp_fv0 < var_fv1) {
            var_fv1 = temp_fv0;
        }
        temp_ft0 = *(f32 *)0x13AE8C;
        temp_fv0_2 = *(f32 *)0x13AE88 / var_fv1;
        if (temp_ft0 <= temp_fv0_2) {
            var_v1 = (s32) (temp_fv0_2 - temp_ft0) | 0x80000000;
        } else {
            var_v1 = (s32) temp_fv0_2;
        }
        M2C_FIELD(arg0, u16 *, 0x114) = (u16) var_v1;
        if (M2C_FIELD(arg0, u16 *, 0x1C6) & 4) {
            spF0 = M2C_FIELD(arg0, s32 *, 4);
            spF4 = M2C_FIELD(arg0, s32 *, 8);
            spF8 = M2C_FIELD(arg0, s32 *, 0xC);
            vec3fNegate(&spF0, &spF0);
            var_v1_2 = (u8 *)arg0 + 0x54;
            var_v0 = (u8 *)arg0 + 0x14;
            temp_a0 = var_v1_2;
            M2C_FIELD(arg0, s32 *, 0x44) = 0;
            M2C_FIELD(arg0, s32 *, 0x48) = 0;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
            M2C_FIELD(arg0, s32 *, 0x30) = 0;
            M2C_FIELD(arg0, s32 *, 0x40) = 0;
            M2C_FIELD(arg0, f32 *, 0x50) = *(f32 *)0x13AE90;
            do {
                M2C_FIELD(var_v1_2, s32 *, 0) = (s32) M2C_FIELD(var_v0, s32 *, 0);
                M2C_FIELD(var_v1_2, s32 *, 4) = (s32) M2C_FIELD(var_v0, s32 *, 4);
                M2C_FIELD(var_v1_2, s32 *, 8) = (s32) M2C_FIELD(var_v0, s32 *, 8);
                M2C_FIELD(var_v1_2, s32 *, 0xC) = (s32) M2C_FIELD(var_v0, s32 *, 0xC);
                var_v0 = (u8 *)var_v0 + 0x10;
                var_v1_2 = (u8 *)var_v1_2 + 0x10;
            } while (var_v0 != temp_a0);
            temp_s0 = (u8 *)arg0 + 0x54;
            transposeMatrix4x4((s32) temp_s0);
            mtxIdentity(spB0);
            setMatrixTranslation(spB0, &spF0);
            mtxMultiplyInPlace((s32) temp_s0, (s32) spB0);
            M2C_FIELD(arg0, u16 *, 0x1C6) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C6) & 0xFFFB);
        }
        var_v1_3 = (M2C_UNK *) sp20;
        var_v0_2 = (u8 *)arg0 + 0x54;
        do {
            M2C_FIELD(var_v1_3, s32 *, 0) = (s32) M2C_FIELD(var_v0_2, s32 *, 0);
            M2C_FIELD(var_v1_3, s32 *, 4) = (s32) M2C_FIELD(var_v0_2, s32 *, 4);
            M2C_FIELD(var_v1_3, s32 *, 8) = (s32) M2C_FIELD(var_v0_2, s32 *, 8);
            M2C_FIELD(var_v1_3, s32 *, 0xC) = (s32) M2C_FIELD(var_v0_2, s32 *, 0xC);
            var_v0_2 = (u8 *)var_v0_2 + 0x10;
            var_v1_3 += 4;
        } while (var_v0_2 != ((u8 *)arg0 + 0x94));
        temp_fv1 = *(f32 *)0x13AE94;
        spA0 = temp_fv1;
        spA8 = temp_fv1;
        spA4 = (temp_fv1 / temp_fs2) * *(f32 *)0x13AE98;
        scaleMatrixColumns(sp20, &spA0);
        mtxMultiplyInPlace((s32) ((u8 *)arg0 + 0xD4), (s32) sp20);
        M2C_FIELD(arg0, u16 *, 0x1C6) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C6) & 0xFFEF);
    }
    var_a1 = arg1;
    var_v0_3 = (u8 *)arg0 + 0xD4;
    do {
        M2C_FIELD(var_a1, s32 *, 0) = (s32) M2C_FIELD(var_v0_3, s32 *, 0);
        M2C_FIELD(var_a1, s32 *, 4) = (s32) M2C_FIELD(var_v0_3, s32 *, 4);
        M2C_FIELD(var_a1, s32 *, 8) = (s32) M2C_FIELD(var_v0_3, s32 *, 8);
        M2C_FIELD(var_a1, s32 *, 0xC) = (s32) M2C_FIELD(var_v0_3, s32 *, 0xC);
        var_v0_3 = (u8 *)var_v0_3 + 0x10;
        var_a1 = (u8 *)var_a1 + 0x10;
    } while (var_v0_3 != ((u8 *)arg0 + 0x114));
    *arg2 = M2C_FIELD(arg0, u16 *, 0x114);
}
