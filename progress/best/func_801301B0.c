/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -fschedule-insns -fschedule-insns2, tried by autopilot */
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

void getClipBox(s32 *, s32 *, s32 *, s32 *); /* matched callee */
extern void *gfxDlCursor;
extern s32 D_800D60D4;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_801301B0_D_800C5040;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
    char pad14[0x4];
    s32 m18;
    char pad1C[0x4];
    s32 m20;
    char pad24[0x4];
    s32 m28;
    char pad2C[0x4];
    s32 m30;
    char pad34[0x4];
    s32 m38;
    char pad3C[0x4];
    s32 m40;
    char pad44[0x4];
    s32 m48;
    char pad4C[0x4];
    s32 m50;
    char pad54[0x4];
    s32 m58;
    char pad5C[0x4];
    s32 m60;
    char pad64[0x4];
    s32 m68;
    char pad6C[0x4];
    s32 m70;
} Rec_func_801301B0_temp_t9;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801301B0_temp_a0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801301B0_temp_t3;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801301B0_temp_t2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801301B0_temp_t1;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801301B0_temp_t4;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801301B0_temp_t5;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801301B0_temp_t6;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801301B0_temp_t7;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801301B0_temp_s0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801301B0_temp_v1_34;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801301B0_temp_a2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801301B0_temp_v0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801301B0_temp_v1_35;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801301B0_temp_a0_3;

void func_801301B0(f32 arg0, f32 arg1, f32 arg2, f32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft1_4;
    f32 temp_fv0;
    f32 temp_fv0_10;
    f32 temp_fv0_11;
    f32 temp_fv0_12;
    f32 temp_fv0_13;
    f32 temp_fv0_14;
    f32 temp_fv0_15;
    f32 temp_fv0_16;
    f32 temp_fv0_17;
    f32 temp_fv0_18;
    f32 temp_fv0_19;
    f32 temp_fv0_20;
    f32 temp_fv0_21;
    f32 temp_fv0_22;
    f32 temp_fv0_23;
    f32 temp_fv0_24;
    f32 temp_fv0_25;
    f32 temp_fv0_26;
    f32 temp_fv0_27;
    f32 temp_fv0_28;
    f32 temp_fv0_29;
    f32 temp_fv0_2;
    f32 temp_fv0_30;
    f32 temp_fv0_31;
    f32 temp_fv0_32;
    f32 temp_fv0_33;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv0_8;
    f32 temp_fv0_9;
    f32 temp_fv1;
    f32 temp_fv1_10;
    f32 temp_fv1_11;
    f32 temp_fv1_12;
    f32 temp_fv1_13;
    f32 temp_fv1_14;
    f32 temp_fv1_15;
    f32 temp_fv1_16;
    f32 temp_fv1_17;
    f32 temp_fv1_18;
    f32 temp_fv1_19;
    f32 temp_fv1_20;
    f32 temp_fv1_21;
    f32 temp_fv1_22;
    f32 temp_fv1_23;
    f32 temp_fv1_24;
    f32 temp_fv1_25;
    f32 temp_fv1_26;
    f32 temp_fv1_27;
    f32 temp_fv1_28;
    f32 temp_fv1_29;
    f32 temp_fv1_2;
    f32 temp_fv1_30;
    f32 temp_fv1_31;
    f32 temp_fv1_32;
    f32 temp_fv1_33;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 temp_fv1_8;
    f32 temp_fv1_9;
    f32 var_fs0;
    f32 var_fs1;
    f32 var_fs2;
    f32 var_fs3;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_t0;
    s32 temp_v1_33;
    u8 temp_v1;
    u8 temp_v1_10;
    u8 temp_v1_11;
    u8 temp_v1_12;
    u8 temp_v1_13;
    u8 temp_v1_14;
    u8 temp_v1_15;
    u8 temp_v1_16;
    u8 temp_v1_17;
    u8 temp_v1_18;
    u8 temp_v1_19;
    u8 temp_v1_20;
    u8 temp_v1_21;
    u8 temp_v1_22;
    u8 temp_v1_23;
    u8 temp_v1_24;
    u8 temp_v1_25;
    u8 temp_v1_26;
    u8 temp_v1_27;
    u8 temp_v1_28;
    u8 temp_v1_29;
    u8 temp_v1_2;
    u8 temp_v1_30;
    u8 temp_v1_31;
    u8 temp_v1_32;
    u8 temp_v1_3;
    u8 temp_v1_4;
    u8 temp_v1_5;
    u8 temp_v1_6;
    u8 temp_v1_7;
    u8 temp_v1_8;
    u8 temp_v1_9;
    void *temp_a0;
    void *temp_a0_3;
    void *temp_a2;
    void *temp_s0;
    void *temp_t1;
    void *temp_t2;
    void *temp_t3;
    void *temp_t4;
    void *temp_t5;
    void *temp_t6;
    void *temp_t7;
    void *temp_t9;
    void *temp_v0;
    void *temp_v1_34;
    void *temp_v1_35;

    var_fs2 = arg0;
    var_fs3 = arg1;
    temp_fv1 = *(f32 *)0x13B8B4;
    var_fs1 = (var_fs2 + arg2) - temp_fv1;
    var_fs0 = (var_fs3 + arg3) - temp_fv1;
    getClipBox(&sp10, &sp14, &sp18, &sp1C);
    if (!((f32) sp18 < var_fs2) && !((f32) sp1C < var_fs3) && !(var_fs1 < (f32) sp10) && (temp_ft0 = (f32) sp14, !(var_fs0 < temp_ft0))) {
        if (var_fs3 < temp_ft0) {
            temp_v1 = M2C_FIELD(&arg6, u8 *, 1);
            temp_ft1 = (var_fs0 - temp_ft0) / arg3;
            temp_fv0 = (f32) temp_v1 - ((f32) (temp_v1 - M2C_FIELD(&arg4, u8 *, 1)) * temp_ft1);
            temp_fv1_2 = *(f32 *)0x13B8B8;
            var_fs3 = temp_ft0;
            if (!(temp_fv1_2 <= temp_fv0)) {
                M2C_FIELD(&arg4, u8 *, 1) = (u8) (s32) temp_fv0;
            } else {
                M2C_FIELD(&arg4, u8 *, 1) = (u8) ((s32) (temp_fv0 - temp_fv1_2) | 0x80000000);
            }
            temp_v1_2 = M2C_FIELD(&arg6, u8 *, 2);
            temp_fv0_2 = (f32) temp_v1_2 - ((f32) (temp_v1_2 - M2C_FIELD(&arg4, u8 *, 2)) * temp_ft1);
            temp_fv1_3 = *(f32 *)0x13B8BC;
            if (temp_fv1_3 <= temp_fv0_2) {
                M2C_FIELD(&arg4, u8 *, 2) = (u8) ((s32) (temp_fv0_2 - temp_fv1_3) | 0x80000000);
            } else {
                M2C_FIELD(&arg4, u8 *, 2) = (u8) (s32) temp_fv0_2;
            }
            temp_v1_3 = M2C_FIELD(&arg6, u8 *, 3);
            temp_fv0_3 = (f32) temp_v1_3 - ((f32) (temp_v1_3 - M2C_FIELD(&arg4, u8 *, 3)) * temp_ft1);
            temp_fv1_4 = *(f32 *)0x13B8C0;
            if (temp_fv1_4 <= temp_fv0_3) {
                M2C_FIELD(&arg4, u8 *, 3) = (u8) ((s32) (temp_fv0_3 - temp_fv1_4) | 0x80000000);
            } else {
                M2C_FIELD(&arg4, u8 *, 3) = (u8) (s32) temp_fv0_3;
            }
            temp_v1_4 = M2C_FIELD(&arg6, u8 *, 0);
            temp_fv0_4 = (f32) temp_v1_4 - ((f32) (temp_v1_4 - M2C_FIELD(&arg4, u8 *, 0)) * temp_ft1);
            temp_fv1_5 = *(f32 *)0x13B8C4;
            if (temp_fv1_5 <= temp_fv0_4) {
                M2C_FIELD(&arg4, u8 *, 0) = (u8) ((s32) (temp_fv0_4 - temp_fv1_5) | 0x80000000);
            } else {
                M2C_FIELD(&arg4, u8 *, 0) = (u8) (s32) temp_fv0_4;
            }
            temp_v1_5 = M2C_FIELD(&arg7, u8 *, 1);
            temp_fv0_5 = (f32) temp_v1_5 - ((f32) (temp_v1_5 - M2C_FIELD(&arg5, u8 *, 1)) * temp_ft1);
            temp_fv1_6 = *(f32 *)0x13B8C8;
            if (temp_fv1_6 <= temp_fv0_5) {
                M2C_FIELD(&arg5, u8 *, 1) = (u8) ((s32) (temp_fv0_5 - temp_fv1_6) | 0x80000000);
            } else {
                M2C_FIELD(&arg5, u8 *, 1) = (u8) (s32) temp_fv0_5;
            }
            temp_v1_6 = M2C_FIELD(&arg7, u8 *, 2);
            temp_fv0_6 = (f32) temp_v1_6 - ((f32) (temp_v1_6 - M2C_FIELD(&arg5, u8 *, 2)) * temp_ft1);
            temp_fv1_7 = *(f32 *)0x13B8CC;
            if (temp_fv1_7 <= temp_fv0_6) {
                M2C_FIELD(&arg5, u8 *, 2) = (u8) ((s32) (temp_fv0_6 - temp_fv1_7) | 0x80000000);
            } else {
                M2C_FIELD(&arg5, u8 *, 2) = (u8) (s32) temp_fv0_6;
            }
            temp_v1_7 = M2C_FIELD(&arg7, u8 *, 3);
            temp_fv0_7 = (f32) temp_v1_7 - ((f32) (temp_v1_7 - M2C_FIELD(&arg5, u8 *, 3)) * temp_ft1);
            temp_fv1_8 = *(f32 *)0x13B8D0;
            if (temp_fv1_8 <= temp_fv0_7) {
                M2C_FIELD(&arg5, u8 *, 3) = (u8) ((s32) (temp_fv0_7 - temp_fv1_8) | 0x80000000);
            } else {
                M2C_FIELD(&arg5, u8 *, 3) = (u8) (s32) temp_fv0_7;
            }
            temp_v1_8 = M2C_FIELD(&arg7, u8 *, 0);
            temp_fv0_8 = (f32) temp_v1_8 - ((f32) (temp_v1_8 - M2C_FIELD(&arg5, u8 *, 0)) * temp_ft1);
            temp_fv1_9 = *(f32 *)0x13B8D4;
            if (temp_fv1_9 <= temp_fv0_8) {
                M2C_FIELD(&arg5, u8 *, 0) = (u8) ((s32) (temp_fv0_8 - temp_fv1_9) | 0x80000000);
            } else {
                M2C_FIELD(&arg5, u8 *, 0) = (u8) (s32) temp_fv0_8;
            }
        }
        temp_ft0_2 = (f32) sp1C;
        if (temp_ft0_2 < var_fs0) {
            temp_v1_9 = M2C_FIELD(&arg4, u8 *, 1);
            temp_ft1_2 = (temp_ft0_2 - var_fs3) / arg3;
            temp_fv0_9 = (f32) temp_v1_9 + ((f32) (M2C_FIELD(&arg6, u8 *, 1) - temp_v1_9) * temp_ft1_2);
            temp_fv1_10 = *(f32 *)0x13B8D8;
            var_fs0 = temp_ft0_2;
            if (!(temp_fv1_10 <= temp_fv0_9)) {
                M2C_FIELD(&arg6, u8 *, 1) = (u8) (s32) temp_fv0_9;
            } else {
                M2C_FIELD(&arg6, u8 *, 1) = (u8) ((s32) (temp_fv0_9 - temp_fv1_10) | 0x80000000);
            }
            temp_v1_10 = M2C_FIELD(&arg4, u8 *, 2);
            temp_fv0_10 = (f32) temp_v1_10 + ((f32) (M2C_FIELD(&arg6, u8 *, 2) - temp_v1_10) * temp_ft1_2);
            temp_fv1_11 = *(f32 *)0x13B8DC;
            if (temp_fv1_11 <= temp_fv0_10) {
                M2C_FIELD(&arg6, u8 *, 2) = (u8) ((s32) (temp_fv0_10 - temp_fv1_11) | 0x80000000);
            } else {
                M2C_FIELD(&arg6, u8 *, 2) = (u8) (s32) temp_fv0_10;
            }
            temp_v1_11 = M2C_FIELD(&arg4, u8 *, 3);
            temp_fv0_11 = (f32) temp_v1_11 + ((f32) (M2C_FIELD(&arg6, u8 *, 3) - temp_v1_11) * temp_ft1_2);
            temp_fv1_12 = *(f32 *)0x13B8E0;
            if (temp_fv1_12 <= temp_fv0_11) {
                M2C_FIELD(&arg6, u8 *, 3) = (u8) ((s32) (temp_fv0_11 - temp_fv1_12) | 0x80000000);
            } else {
                M2C_FIELD(&arg6, u8 *, 3) = (u8) (s32) temp_fv0_11;
            }
            temp_v1_12 = M2C_FIELD(&arg4, u8 *, 0);
            temp_fv0_12 = (f32) temp_v1_12 + ((f32) (M2C_FIELD(&arg6, u8 *, 0) - temp_v1_12) * temp_ft1_2);
            temp_fv1_13 = *(f32 *)0x13B8E4;
            if (temp_fv1_13 <= temp_fv0_12) {
                M2C_FIELD(&arg6, u8 *, 0) = (u8) ((s32) (temp_fv0_12 - temp_fv1_13) | 0x80000000);
            } else {
                M2C_FIELD(&arg6, u8 *, 0) = (u8) (s32) temp_fv0_12;
            }
            temp_v1_13 = M2C_FIELD(&arg5, u8 *, 1);
            temp_fv0_13 = (f32) temp_v1_13 + ((f32) (M2C_FIELD(&arg7, u8 *, 1) - temp_v1_13) * temp_ft1_2);
            temp_fv1_14 = *(f32 *)0x13B8E8;
            if (temp_fv1_14 <= temp_fv0_13) {
                M2C_FIELD(&arg7, u8 *, 1) = (u8) ((s32) (temp_fv0_13 - temp_fv1_14) | 0x80000000);
            } else {
                M2C_FIELD(&arg7, u8 *, 1) = (u8) (s32) temp_fv0_13;
            }
            temp_v1_14 = M2C_FIELD(&arg5, u8 *, 2);
            temp_fv0_14 = (f32) temp_v1_14 + ((f32) (M2C_FIELD(&arg7, u8 *, 2) - temp_v1_14) * temp_ft1_2);
            temp_fv1_15 = *(f32 *)0x13B8EC;
            if (temp_fv1_15 <= temp_fv0_14) {
                M2C_FIELD(&arg7, u8 *, 2) = (u8) ((s32) (temp_fv0_14 - temp_fv1_15) | 0x80000000);
            } else {
                M2C_FIELD(&arg7, u8 *, 2) = (u8) (s32) temp_fv0_14;
            }
            temp_v1_15 = M2C_FIELD(&arg5, u8 *, 3);
            temp_fv0_15 = (f32) temp_v1_15 + ((f32) (M2C_FIELD(&arg7, u8 *, 3) - temp_v1_15) * temp_ft1_2);
            temp_fv1_16 = *(f32 *)0x13B8F0;
            if (temp_fv1_16 <= temp_fv0_15) {
                M2C_FIELD(&arg7, u8 *, 3) = (u8) ((s32) (temp_fv0_15 - temp_fv1_16) | 0x80000000);
            } else {
                M2C_FIELD(&arg7, u8 *, 3) = (u8) (s32) temp_fv0_15;
            }
            temp_v1_16 = M2C_FIELD(&arg5, u8 *, 0);
            temp_fv0_16 = (f32) temp_v1_16 + ((f32) (M2C_FIELD(&arg7, u8 *, 0) - temp_v1_16) * temp_ft1_2);
            temp_fv1_17 = *(f32 *)0x13B8F4;
            if (temp_fv1_17 <= temp_fv0_16) {
                M2C_FIELD(&arg7, u8 *, 0) = (u8) ((s32) (temp_fv0_16 - temp_fv1_17) | 0x80000000);
            } else {
                M2C_FIELD(&arg7, u8 *, 0) = (u8) (s32) temp_fv0_16;
            }
        }
        temp_ft0_3 = (f32) sp10;
        if (var_fs2 < temp_ft0_3) {
            temp_v1_17 = M2C_FIELD(&arg5, u8 *, 1);
            temp_ft1_3 = (var_fs1 - temp_ft0_3) / arg2;
            temp_fv0_17 = (f32) temp_v1_17 - ((f32) (temp_v1_17 - M2C_FIELD(&arg4, u8 *, 1)) * temp_ft1_3);
            temp_fv1_18 = *(f32 *)0x13B8F8;
            var_fs2 = temp_ft0_3;
            if (!(temp_fv1_18 <= temp_fv0_17)) {
                M2C_FIELD(&arg4, u8 *, 1) = (u8) (s32) temp_fv0_17;
            } else {
                M2C_FIELD(&arg4, u8 *, 1) = (u8) ((s32) (temp_fv0_17 - temp_fv1_18) | 0x80000000);
            }
            temp_v1_18 = M2C_FIELD(&arg5, u8 *, 2);
            temp_fv0_18 = (f32) temp_v1_18 - ((f32) (temp_v1_18 - M2C_FIELD(&arg4, u8 *, 2)) * temp_ft1_3);
            temp_fv1_19 = *(f32 *)0x13B8FC;
            if (temp_fv1_19 <= temp_fv0_18) {
                M2C_FIELD(&arg4, u8 *, 2) = (u8) ((s32) (temp_fv0_18 - temp_fv1_19) | 0x80000000);
            } else {
                M2C_FIELD(&arg4, u8 *, 2) = (u8) (s32) temp_fv0_18;
            }
            temp_v1_19 = M2C_FIELD(&arg5, u8 *, 3);
            temp_fv0_19 = (f32) temp_v1_19 - ((f32) (temp_v1_19 - M2C_FIELD(&arg4, u8 *, 3)) * temp_ft1_3);
            temp_fv1_20 = *(f32 *)0x13B900;
            if (temp_fv1_20 <= temp_fv0_19) {
                M2C_FIELD(&arg4, u8 *, 3) = (u8) ((s32) (temp_fv0_19 - temp_fv1_20) | 0x80000000);
            } else {
                M2C_FIELD(&arg4, u8 *, 3) = (u8) (s32) temp_fv0_19;
            }
            temp_v1_20 = M2C_FIELD(&arg5, u8 *, 0);
            temp_fv0_20 = (f32) temp_v1_20 - ((f32) (temp_v1_20 - M2C_FIELD(&arg4, u8 *, 0)) * temp_ft1_3);
            temp_fv1_21 = *(f32 *)0x13B904;
            if (temp_fv1_21 <= temp_fv0_20) {
                M2C_FIELD(&arg4, u8 *, 0) = (u8) ((s32) (temp_fv0_20 - temp_fv1_21) | 0x80000000);
            } else {
                M2C_FIELD(&arg4, u8 *, 0) = (u8) (s32) temp_fv0_20;
            }
            temp_v1_21 = M2C_FIELD(&arg7, u8 *, 1);
            temp_fv0_21 = (f32) temp_v1_21 - ((f32) (temp_v1_21 - M2C_FIELD(&arg6, u8 *, 1)) * temp_ft1_3);
            temp_fv1_22 = *(f32 *)0x13B908;
            if (temp_fv1_22 <= temp_fv0_21) {
                M2C_FIELD(&arg6, u8 *, 1) = (u8) ((s32) (temp_fv0_21 - temp_fv1_22) | 0x80000000);
            } else {
                M2C_FIELD(&arg6, u8 *, 1) = (u8) (s32) temp_fv0_21;
            }
            temp_v1_22 = M2C_FIELD(&arg7, u8 *, 2);
            temp_fv0_22 = (f32) temp_v1_22 - ((f32) (temp_v1_22 - M2C_FIELD(&arg6, u8 *, 2)) * temp_ft1_3);
            temp_fv1_23 = *(f32 *)0x13B90C;
            if (temp_fv1_23 <= temp_fv0_22) {
                M2C_FIELD(&arg6, u8 *, 2) = (u8) ((s32) (temp_fv0_22 - temp_fv1_23) | 0x80000000);
            } else {
                M2C_FIELD(&arg6, u8 *, 2) = (u8) (s32) temp_fv0_22;
            }
            temp_v1_23 = M2C_FIELD(&arg7, u8 *, 3);
            temp_fv0_23 = (f32) temp_v1_23 - ((f32) (temp_v1_23 - M2C_FIELD(&arg6, u8 *, 3)) * temp_ft1_3);
            temp_fv1_24 = *(f32 *)0x13B910;
            if (temp_fv1_24 <= temp_fv0_23) {
                M2C_FIELD(&arg6, u8 *, 3) = (u8) ((s32) (temp_fv0_23 - temp_fv1_24) | 0x80000000);
            } else {
                M2C_FIELD(&arg6, u8 *, 3) = (u8) (s32) temp_fv0_23;
            }
            temp_v1_24 = M2C_FIELD(&arg7, u8 *, 0);
            temp_fv0_24 = (f32) temp_v1_24 - ((f32) (temp_v1_24 - M2C_FIELD(&arg6, u8 *, 0)) * temp_ft1_3);
            temp_fv1_25 = *(f32 *)0x13B914;
            if (temp_fv1_25 <= temp_fv0_24) {
                M2C_FIELD(&arg6, u8 *, 0) = (u8) ((s32) (temp_fv0_24 - temp_fv1_25) | 0x80000000);
            } else {
                M2C_FIELD(&arg6, u8 *, 0) = (u8) (s32) temp_fv0_24;
            }
        }
        temp_ft0_4 = (f32) sp18;
        if (temp_ft0_4 < var_fs1) {
            temp_v1_25 = M2C_FIELD(&arg4, u8 *, 1);
            temp_ft1_4 = (temp_ft0_4 - var_fs2) / arg2;
            temp_fv0_25 = (f32) temp_v1_25 + ((f32) (M2C_FIELD(&arg5, u8 *, 1) - temp_v1_25) * temp_ft1_4);
            temp_fv1_26 = *(f32 *)0x13B918;
            var_fs1 = temp_ft0_4;
            if (!(temp_fv1_26 <= temp_fv0_25)) {
                M2C_FIELD(&arg5, u8 *, 1) = (u8) (s32) temp_fv0_25;
            } else {
                M2C_FIELD(&arg5, u8 *, 1) = (u8) ((s32) (temp_fv0_25 - temp_fv1_26) | 0x80000000);
            }
            temp_v1_26 = M2C_FIELD(&arg4, u8 *, 2);
            temp_fv0_26 = (f32) temp_v1_26 + ((f32) (M2C_FIELD(&arg5, u8 *, 2) - temp_v1_26) * temp_ft1_4);
            temp_fv1_27 = *(f32 *)0x13B91C;
            if (temp_fv1_27 <= temp_fv0_26) {
                M2C_FIELD(&arg5, u8 *, 2) = (u8) ((s32) (temp_fv0_26 - temp_fv1_27) | 0x80000000);
            } else {
                M2C_FIELD(&arg5, u8 *, 2) = (u8) (s32) temp_fv0_26;
            }
            temp_v1_27 = M2C_FIELD(&arg4, u8 *, 3);
            temp_fv0_27 = (f32) temp_v1_27 + ((f32) (M2C_FIELD(&arg5, u8 *, 3) - temp_v1_27) * temp_ft1_4);
            temp_fv1_28 = *(f32 *)0x13B920;
            if (temp_fv1_28 <= temp_fv0_27) {
                M2C_FIELD(&arg5, u8 *, 3) = (u8) ((s32) (temp_fv0_27 - temp_fv1_28) | 0x80000000);
            } else {
                M2C_FIELD(&arg5, u8 *, 3) = (u8) (s32) temp_fv0_27;
            }
            temp_v1_28 = M2C_FIELD(&arg4, u8 *, 0);
            temp_fv0_28 = (f32) temp_v1_28 + ((f32) (M2C_FIELD(&arg5, u8 *, 0) - temp_v1_28) * temp_ft1_4);
            temp_fv1_29 = *(f32 *)0x13B924;
            if (temp_fv1_29 <= temp_fv0_28) {
                M2C_FIELD(&arg5, u8 *, 0) = (u8) ((s32) (temp_fv0_28 - temp_fv1_29) | 0x80000000);
            } else {
                M2C_FIELD(&arg5, u8 *, 0) = (u8) (s32) temp_fv0_28;
            }
            temp_v1_29 = M2C_FIELD(&arg6, u8 *, 1);
            temp_fv0_29 = (f32) temp_v1_29 + ((f32) (M2C_FIELD(&arg7, u8 *, 1) - temp_v1_29) * temp_ft1_4);
            temp_fv1_30 = *(f32 *)0x13B928;
            if (temp_fv1_30 <= temp_fv0_29) {
                M2C_FIELD(&arg7, u8 *, 1) = (u8) ((s32) (temp_fv0_29 - temp_fv1_30) | 0x80000000);
            } else {
                M2C_FIELD(&arg7, u8 *, 1) = (u8) (s32) temp_fv0_29;
            }
            temp_v1_30 = M2C_FIELD(&arg6, u8 *, 2);
            temp_fv0_30 = (f32) temp_v1_30 + ((f32) (M2C_FIELD(&arg7, u8 *, 2) - temp_v1_30) * temp_ft1_4);
            temp_fv1_31 = *(f32 *)0x13B92C;
            if (temp_fv1_31 <= temp_fv0_30) {
                M2C_FIELD(&arg7, u8 *, 2) = (u8) ((s32) (temp_fv0_30 - temp_fv1_31) | 0x80000000);
            } else {
                M2C_FIELD(&arg7, u8 *, 2) = (u8) (s32) temp_fv0_30;
            }
            temp_v1_31 = M2C_FIELD(&arg6, u8 *, 3);
            temp_fv0_31 = (f32) temp_v1_31 + ((f32) (M2C_FIELD(&arg7, u8 *, 3) - temp_v1_31) * temp_ft1_4);
            temp_fv1_32 = *(f32 *)0x13B930;
            if (temp_fv1_32 <= temp_fv0_31) {
                M2C_FIELD(&arg7, u8 *, 3) = (u8) ((s32) (temp_fv0_31 - temp_fv1_32) | 0x80000000);
            } else {
                M2C_FIELD(&arg7, u8 *, 3) = (u8) (s32) temp_fv0_31;
            }
            temp_v1_32 = M2C_FIELD(&arg6, u8 *, 0);
            temp_fv0_32 = (f32) temp_v1_32 + ((f32) (M2C_FIELD(&arg7, u8 *, 0) - temp_v1_32) * temp_ft1_4);
            temp_fv1_33 = *(f32 *)0x13B934;
            if (temp_fv1_33 <= temp_fv0_32) {
                M2C_FIELD(&arg7, u8 *, 0) = (u8) ((s32) (temp_fv0_32 - temp_fv1_33) | 0x80000000);
            } else {
                M2C_FIELD(&arg7, u8 *, 0) = (u8) (s32) temp_fv0_32;
            }
        }
        sp20 = 0x02100004;
        temp_a1 = (s32) var_fs2 << 0x12;
        temp_t0 = ((s32) var_fs3 & 0xFFFF) * 4;
        temp_fv0_33 = *(f32 *)0x13B938;
        temp_t9 = gfxDlCursor + 8;
        (((Rec_func_801301B0_D_800C5040 *) gfxDlCursor)->m0) = 0x02180000;
        (((Rec_func_801301B0_D_800C5040 *) gfxDlCursor)->m4) = (s32) (temp_a1 | temp_t0);
        temp_a0 = temp_t9 + 8;
        (((Rec_func_801301B0_D_800C5040 *) gfxDlCursor)->m8) = 0x02100000;
        temp_t3 = temp_t9 + 0x10;
        (((Rec_func_801301B0_temp_t9 *) temp_t9)->m4) = (s32) ((arg4 << 8) | (arg4 >> 0x18));
        temp_t2 = temp_t9 + 0x18;
        temp_t1 = temp_t9 + 0x20;
        temp_t4 = temp_t9 + 0x28;
        temp_t5 = temp_t9 + 0x30;
        temp_t6 = temp_t9 + 0x38;
        temp_t7 = temp_t9 + 0x40;
        gfxDlCursor = temp_t9;
        gfxDlCursor = temp_a0;
        gfxDlCursor = temp_t3;
        (((Rec_func_801301B0_temp_t9 *) temp_t9)->m8) = 0x02140000;
        (((Rec_func_801301B0_temp_a0 *) temp_a0)->m4) = 0;
        temp_s0 = temp_t9 + 0x48;
        gfxDlCursor = temp_t2;
        (((Rec_func_801301B0_temp_t9 *) temp_t9)->m10) = 0x02180002;
        gfxDlCursor = temp_t1;
        gfxDlCursor = temp_t4;
        gfxDlCursor = temp_t5;
        gfxDlCursor = temp_t6;
        gfxDlCursor = temp_t7;
        gfxDlCursor = temp_s0;
        temp_v1_33 = ((s32) (var_fs0 + temp_fv0_33) & 0xFFFF) * 4;
        temp_a0_2 = (s32) (var_fs1 + temp_fv0_33) << 0x12;
        (((Rec_func_801301B0_temp_t3 *) temp_t3)->m4) = (s32) (temp_a1 | temp_v1_33);
        (((Rec_func_801301B0_temp_t9 *) temp_t9)->m18) = 0x02100002;
        (((Rec_func_801301B0_temp_t2 *) temp_t2)->m4) = (s32) ((arg6 << 8) | (arg6 >> 0x18));
        (((Rec_func_801301B0_temp_t9 *) temp_t9)->m20) = 0x02140002;
        (((Rec_func_801301B0_temp_t1 *) temp_t1)->m4) = 0;
        (((Rec_func_801301B0_temp_t9 *) temp_t9)->m28) = 0x02180004;
        (((Rec_func_801301B0_temp_t4 *) temp_t4)->m4) = (s32) (temp_a0_2 | temp_v1_33);
        temp_v1_34 = temp_t9 + 0x50;
        (((Rec_func_801301B0_temp_t9 *) temp_t9)->m30) = 0x02100004;
        (((Rec_func_801301B0_temp_t5 *) temp_t5)->m4) = (s32) ((arg7 << 8) | (arg7 >> 0x18));
        (((Rec_func_801301B0_temp_t9 *) temp_t9)->m38) = 0x02140004;
        (((Rec_func_801301B0_temp_t6 *) temp_t6)->m4) = 0;
        (((Rec_func_801301B0_temp_t9 *) temp_t9)->m40) = 0x02180006;
        (((Rec_func_801301B0_temp_t7 *) temp_t7)->m4) = (s32) (temp_a0_2 | temp_t0);
        (((Rec_func_801301B0_temp_t9 *) temp_t9)->m48) = 0x02100006;
        (((Rec_func_801301B0_temp_s0 *) temp_s0)->m4) = (s32) ((arg5 << 8) | (arg5 >> 0x18));
        (((Rec_func_801301B0_temp_t9 *) temp_t9)->m50) = 0x02140006;
        (((Rec_func_801301B0_temp_v1_34 *) temp_v1_34)->m4) = 0;
        temp_a2 = temp_t9 + 0x58;
        gfxDlCursor = temp_v1_34;
        gfxDlCursor = temp_a2;
        if (D_800D60D4 == 0) {
            temp_v0 = temp_t9 + 0x60;
            (((Rec_func_801301B0_temp_t9 *) temp_t9)->m58) = 0x08000200;
            temp_v1_35 = temp_t9 + 0x68;
            (((Rec_func_801301B0_temp_a2 *) temp_a2)->m4) = 0;
            (((Rec_func_801301B0_temp_t9 *) temp_t9)->m60) = 0x08020400;
            temp_a0_3 = temp_t9 + 0x70;
            gfxDlCursor = temp_v0;
            (((Rec_func_801301B0_temp_v0 *) temp_v0)->m4) = 0;
            gfxDlCursor = temp_v1_35;
            gfxDlCursor = temp_a0_3;
            gfxDlCursor = temp_t9 + 0x78;
            (((Rec_func_801301B0_temp_t9 *) temp_t9)->m68) = 0x08040600;
            (((Rec_func_801301B0_temp_v1_35 *) temp_v1_35)->m4) = 0;
            (((Rec_func_801301B0_temp_t9 *) temp_t9)->m70) = 0x08060000;
            (((Rec_func_801301B0_temp_a0_3 *) temp_a0_3)->m4) = 0;
            return;
        }
        gfxDlCursor = temp_t9 + 0x60;
        (((Rec_func_801301B0_temp_t9 *) temp_t9)->m58) = 0x06000204;
        (((Rec_func_801301B0_temp_a2 *) temp_a2)->m4) = 0x40600;
    }
}
