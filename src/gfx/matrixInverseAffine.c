#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

typedef struct { s32 w[4]; } __repair_words4;
/* Inverts a 4x4 affine matrix (3x3 part plus translation, bottom row 0 0 0 1) from src into dst. Copies src first when the two alias. Returns 1 if the matrix is singular, 0 otherwise. */
s32 matrixInverseAffine(u8 *dst, void *src) {
    u8 sp[64];
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 absDet;
    void *var_a1;
    u8 *var_v0_2;
    u8 *var_v1;
    s32 var_v0;

    var_a1 = src;
    if (var_a1 == dst) {
        var_v1 = sp;
        var_v0_2 = dst;
        do {
            *(__repair_words4 *) ((s8 *) var_v1 + 0x0) = *(__repair_words4 *) ((s8 *) var_v0_2 + 0x0);
            var_v0_2 += 0x10;
            var_v1 += 0x10;
        } while (var_v0_2 != (dst + 0x40));
        var_a1 = sp;
    }
    temp_ft3 = M2C_FIELD(var_a1, f32 *, 0x14);
    temp_ft1 = M2C_FIELD(var_a1, f32 *, 0x28);
    temp_fv1 = M2C_FIELD(var_a1, f32 *, 0x18);
    temp_fa0 = M2C_FIELD(var_a1, f32 *, 0x24);
    temp_fa1 = (temp_ft3 * temp_ft1) - (temp_fv1 * temp_fa0);
    temp_ft0 = M2C_FIELD(var_a1, f32 *, 0x10);
    temp_fv0 = M2C_FIELD(var_a1, f32 *, 0x20);
    temp_ft3_2 = ((M2C_FIELD(var_a1, f32 *, 0) * temp_fa1) - (M2C_FIELD(var_a1, f32 *, 4) * ((temp_ft0 * temp_ft1) - (temp_fv1 * temp_fv0)))) + (M2C_FIELD(var_a1, f32 *, 8) * ((temp_ft0 * temp_fa0) - (temp_ft3 * temp_fv0)));
    absDet = temp_ft3_2;
    if (!(temp_ft3_2 >= 0.0f)) {
        absDet = -temp_ft3_2;
    }
    var_v0 = 1;
    if (!(absDet < *(f32 *)0x13A518)) {
        f32 temp_ft1_a1;
        f32 t8;
        f32 t18;
        f32 t28;
        f32 t38;
        temp_ft2 = *(f32 *)0x13A51C;
        temp_ft3_2 = temp_ft2 / temp_ft3_2;
        M2C_FIELD(dst, f32 *, 0) = (f32) (temp_ft3_2 * temp_fa1);
        temp_ft1_a1 = -temp_ft3_2;
        M2C_FIELD(dst, f32 *, 4) = (f32) (temp_ft1_a1 * ((M2C_FIELD(var_a1, f32 *, 4) * M2C_FIELD(var_a1, f32 *, 0x28)) - (M2C_FIELD(var_a1, f32 *, 8) * M2C_FIELD(var_a1, f32 *, 0x24))));
        t8 = (f32) (temp_ft3_2 * ((M2C_FIELD(var_a1, f32 *, 4) * M2C_FIELD(var_a1, f32 *, 0x18)) - (M2C_FIELD(var_a1, f32 *, 8) * M2C_FIELD(var_a1, f32 *, 0x14))));
        M2C_FIELD(dst, f32 *, 0xC) = 0.0f;
        M2C_FIELD(dst, f32 *, 8) = t8;
        M2C_FIELD(dst, f32 *, 0x10) = (f32) (temp_ft1_a1 * ((M2C_FIELD(var_a1, f32 *, 0x10) * M2C_FIELD(var_a1, f32 *, 0x28)) - (M2C_FIELD(var_a1, f32 *, 0x18) * M2C_FIELD(var_a1, f32 *, 0x20))));
        M2C_FIELD(dst, f32 *, 0x14) = (f32) (temp_ft3_2 * ((M2C_FIELD(var_a1, f32 *, 0) * M2C_FIELD(var_a1, f32 *, 0x28)) - (M2C_FIELD(var_a1, f32 *, 8) * M2C_FIELD(var_a1, f32 *, 0x20))));
        t18 = (f32) (temp_ft1_a1 * ((M2C_FIELD(var_a1, f32 *, 0) * M2C_FIELD(var_a1, f32 *, 0x18)) - (M2C_FIELD(var_a1, f32 *, 8) * M2C_FIELD(var_a1, f32 *, 0x10))));
        M2C_FIELD(dst, f32 *, 0x1C) = 0.0f;
        M2C_FIELD(dst, f32 *, 0x18) = t18;
        M2C_FIELD(dst, f32 *, 0x20) = (f32) (temp_ft3_2 * ((M2C_FIELD(var_a1, f32 *, 0x10) * M2C_FIELD(var_a1, f32 *, 0x24)) - (M2C_FIELD(var_a1, f32 *, 0x14) * M2C_FIELD(var_a1, f32 *, 0x20))));
        M2C_FIELD(dst, f32 *, 0x24) = (f32) (temp_ft1_a1 * ((M2C_FIELD(var_a1, f32 *, 0) * M2C_FIELD(var_a1, f32 *, 0x24)) - (M2C_FIELD(var_a1, f32 *, 4) * M2C_FIELD(var_a1, f32 *, 0x20))));
        t28 = (f32) (temp_ft3_2 * ((M2C_FIELD(var_a1, f32 *, 0) * M2C_FIELD(var_a1, f32 *, 0x14)) - (M2C_FIELD(var_a1, f32 *, 4) * M2C_FIELD(var_a1, f32 *, 0x10))));
        M2C_FIELD(dst, f32 *, 0x2C) = 0.0f;
        M2C_FIELD(dst, f32 *, 0x28) = t28;
        M2C_FIELD(dst, f32 *, 0x30) = (f32) -((M2C_FIELD(var_a1, f32 *, 0x30) * M2C_FIELD(dst, f32 *, 0)) + (M2C_FIELD(var_a1, f32 *, 0x34) * M2C_FIELD(dst, f32 *, 0x10)) + (M2C_FIELD(var_a1, f32 *, 0x38) * M2C_FIELD(dst, f32 *, 0x20)));
        M2C_FIELD(dst, f32 *, 0x34) = (f32) -((M2C_FIELD(var_a1, f32 *, 0x30) * M2C_FIELD(dst, f32 *, 4)) + (M2C_FIELD(var_a1, f32 *, 0x34) * M2C_FIELD(dst, f32 *, 0x14)) + (M2C_FIELD(var_a1, f32 *, 0x38) * M2C_FIELD(dst, f32 *, 0x24)));
        t38 = (M2C_FIELD(var_a1, f32 *, 0x30) * M2C_FIELD(dst, f32 *, 8)) + (M2C_FIELD(var_a1, f32 *, 0x34) * M2C_FIELD(dst, f32 *, 0x18)) + (M2C_FIELD(var_a1, f32 *, 0x38) * M2C_FIELD(dst, f32 *, 0x28));
        var_v0 = 0;
        M2C_FIELD(dst, f32 *, 0x3C) = temp_ft2;
        M2C_FIELD(dst, f32 *, 0x38) = -t38;
    }
    return var_v0;
}
