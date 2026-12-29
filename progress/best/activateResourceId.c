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

typedef struct {
    s32 pad0;
    s32 field4;
    s32 field8;
} Entry_func_80202E50;
typedef struct {
    char pad0[0x294];
    Entry_func_80202E50 *m294;
    Entry_func_80202E50 *m298;
    char pad29C[4];
    s16 *m2A0;
} Rec_func_80202E50_D_8006EC90;
extern s32 gResourceTable;
f64 getAudioElapsedSeconds();
void releaseResourceRef();
s32 getLayerRoot();
void resetCurrentNode();
s32 sendResourceCommand();
void resourcePopTop();
s32 getCurrentLayerIndex();
void freeAllocSlot();
s32 acquireOverlayEntry();
s32 resourceDispatch();
s32 func_80207C48();
extern s32 D_800D9558;

typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    void *mC;
    char pad10[0x510];
    s32 m520;
    s32 m524;
    s32 m528;
    char pad52C[0x4];
    s32 m530;
} Rec_func_80208584_D_800D9548;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80208584_var_v1;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80208584_var_v1_2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_80208584_temp_a0;
typedef struct {
    char pad0[0x44];
    s32 m44;
} Rec_func_80208584_temp_v0;
typedef struct {
    char pad0[0x12];
    u16 m12;
    char pad14[0x30];
    s32 m44;
} Rec_func_80208584_var_s2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_80208584_temp_a0_2;
typedef struct {
    char pad0[0x44];
    s32 m44;
} Rec_func_80208584_temp_v0_3;
typedef struct {
    char pad0[0xC];
    s16 mC;
} Rec_func_80208584_temp_v0_5;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_80208584_temp_a0_3;
typedef struct {
    char pad0[0x44];
    s32 m44;
} Rec_func_80208584_temp_v0_6;
typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_func_80208584_var_v0_2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_80208584_temp_a0_4;
typedef struct {
    char pad0[0x44];
    s32 m44;
} Rec_func_80208584_temp_v0_12;
typedef struct {
    char pad0[0xC];
    s16 mC;
} Rec_func_80208584_temp_v0_15;

void activateResourceId(s32 arg0) {
    s32 (*temp_v0_10)(s32, s32, s32, s32);
    s32 (*temp_v0_11)(s32, s32, s32, s32);
    s32 (*temp_v0_13)(s32, s32, s32, s32);
    s32 (*temp_v0_14)(s32, s32, s32, s32);
    s32 (*temp_v0_16)(s32, s32, s32, s32);
    s32 (*temp_v0_4)(s32, s32, s32, s32);
    s32 (*temp_v0_8)(s32, s32, s32, s32);
    s32 (*temp_v0_9)(s32, s32, s32, s32);
    s32 (*temp_a2)();
    s32 (*temp_v0_7)();
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_ft0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_s0_7;
    s32 temp_s0_8;
    s32 temp_s0_9;
    s32 temp_s3;
    s32 temp_s5;
    s32 temp_v0;
    s32 temp_v0_12;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_6;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s4;
    s32 var_s6;
    s32 var_v0;
    s32 var_v1_3;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_s1;
    void *temp_v0_15;
    void *temp_v0_5;
    void *var_v0_2;
    void *var_v1;
    void *var_v1_2;

    var_s4 = 0;
    var_s6 = 1;
    if ((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4) >= 0) {
        getCurrentLayerIndex();
    }
    temp_v1 = (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4);
    temp_s1 = (((Rec_func_80208584_D_800D9548 *) gResourceTable)->mC);
    var_a0 = 0;
    if (temp_v1 >= 0) {
        var_v1 = temp_s1;
loop_4:
        var_a0 += 1;
        if ((((Rec_func_80208584_var_v1 *) var_v1)->m4) != arg0) {
            var_v1 += 0x1C;
            if (temp_v1 < var_a0) {
                goto block_6;
            }
            goto loop_4;
        }
        var_v0 = 1;
    }
 else {
block_6:
        var_v0 = 0;
    }
    if (var_v0 != 0) {
        var_a0_2 = (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m8);
        temp_a1 = (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4);
        temp_s5 = getCurrentLayerIndex();
        if (temp_a1 >= var_a0_2) {
            var_v1_2 = (unsigned char *)((((Rec_func_80208584_D_800D9548 *) gResourceTable)->mC)) + (var_a0_2 * 0x1C);
            do {
                if ((((Rec_func_80208584_var_v1_2 *) var_v1_2)->m4) == arg0) {
                    var_s4 = 1;
                }
                var_a0_2 += 1;
                var_v1_2 += 0x1C;
            } while (temp_a1 >= var_a0_2);
        }
        if (M2C_FIELD(((unsigned char *)(temp_s1) + ((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4) * 0x1C)), s32 *, 4) != arg0) {
            do {
                (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m530) = 1;
                resourcePopTop();
            } while (M2C_FIELD(((unsigned char *)(temp_s1) + ((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4) * 0x1C)), s32 *, 4) != arg0);
        }
        (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m528) = temp_s5;
        if (var_s4 == 0) {
            acquireOverlayEntry(arg0);
            temp_v0 = getLayerRoot(arg0);
            temp_a0 = (unsigned char *)((((Rec_func_80208584_D_800D9548 *) gResourceTable)->mC)) + ((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4) * 0x1C);
            (((Rec_func_80208584_temp_a0 *) temp_a0)->m0) = temp_v0;
            (((Rec_func_80208584_temp_a0 *) temp_a0)->m4) = arg0;
            var_s2 = temp_v0;
            (((Rec_func_80208584_temp_a0 *) temp_a0)->m8) = (s32) (((Rec_func_80208584_temp_v0 *) temp_v0)->m44);
            D_800D9558 = (((Rec_func_80208584_var_s2 *) var_s2)->m44);
            resetCurrentNode();
            if (((u16) (((Rec_func_80208584_var_s2 *) var_s2)->m12) >> 0xC) & 1) {
                temp_s3 = (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4);
                do {
                    if ((((u16) (((Rec_func_80208584_var_s2 *) var_s2)->m12) >> 0xC) & 1) != 1) {
                        break;
                    }
                    temp_v0_2 = (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4) - 1;
                    (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4) = temp_v0_2;
                    (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m8) = temp_v0_2;
                    acquireOverlayEntry(M2C_FIELD(((unsigned char *)((((Rec_func_80208584_D_800D9548 *) gResourceTable)->mC)) + (temp_v0_2 * 0x1C)), s32 *, 4));
                    temp_s0 = M2C_FIELD(((unsigned char *)((((Rec_func_80208584_D_800D9548 *) gResourceTable)->mC)) + ((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4) * 0x1C)), s32 *, 4);
                    temp_v0_3 = getLayerRoot(temp_s0);
                    temp_a0_2 = (unsigned char *)((((Rec_func_80208584_D_800D9548 *) gResourceTable)->mC)) + ((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4) * 0x1C);
                    (((Rec_func_80208584_temp_a0_2 *) temp_a0_2)->m0) = temp_v0_3;
                    (((Rec_func_80208584_temp_a0_2 *) temp_a0_2)->m4) = temp_s0;
                    (((Rec_func_80208584_temp_a0_2 *) temp_a0_2)->m8) = (s32) (((Rec_func_80208584_temp_v0_3 *) temp_v0_3)->m44);
                    var_s2 = temp_v0_3;
                    D_800D9558 = (((Rec_func_80208584_temp_v0_3 *) temp_v0_3)->m44);
                    resetCurrentNode();
                } while (1);
                (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4) = temp_s3;
            }
        }
 else {
            temp_v1_2 = (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4);
            var_s2 = M2C_FIELD(((unsigned char *)((((Rec_func_80208584_D_800D9548 *) gResourceTable)->mC)) + (temp_v1_2 * 0x1C)), s32 *, 0);
            var_s6 = 0;
            if (temp_v1_2 != -1) {
                temp_v0_4 = M2C_FIELD(gResourceTable, s32 (**)(s32, s32, s32, s32), 0);
                if ((temp_v0_4 != NULL) && (temp_s0_2 = (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520), (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520) = 0, temp_v0_4(0xE07, 0, 0, 0), (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520) = temp_s0_2, ((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520) == 1))) {
                    var_s6 = 0;
                }
 else {
                    resourceDispatch(1, 0xE07, 0, 0, 0);
                    var_s6 = 0;
                }
            }
        }
        goto block_75;
    }
    acquireOverlayEntry(arg0);
    if (((u16) M2C_FIELD(getLayerRoot(arg0), u16 *, 0x12) >> 0xC) & 1) {
        temp_v0_5 = M2C_FIELD(((unsigned char *)((((Rec_func_80208584_D_800D9548 *) gResourceTable)->mC)) + ((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4) * 0x1C)), s32 **, 8);
        if (temp_v0_5 != NULL) {
            sendResourceCommand((s32) (((Rec_func_80208584_temp_v0_5 *) temp_v0_5)->mC), 0x10, 0, 0, 0);
        }
        (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m528) = getCurrentLayerIndex();
        (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4) += 1;
        temp_v0_6 = getLayerRoot(arg0);
        temp_a0_3 = (unsigned char *)((((Rec_func_80208584_D_800D9548 *) gResourceTable)->mC)) + ((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4) * 0x1C);
        (((Rec_func_80208584_temp_a0_3 *) temp_a0_3)->m0) = temp_v0_6;
        (((Rec_func_80208584_temp_a0_3 *) temp_a0_3)->m4) = arg0;

        (((Rec_func_80208584_temp_a0_3 *) temp_a0_3)->m8) = (s32) (((Rec_func_80208584_temp_v0_6 *) temp_v0_6)->m44);
        D_800D9558 = (((Rec_func_80208584_var_s2 *) var_s2)->m44);
        freeAllocSlot((unsigned char *)(((unsigned char *)((((Rec_func_80208584_D_800D9548 *) gResourceTable)->mC)) + ((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4) * 0x1C))) + 0xC);
        temp_v0_7 = M2C_FIELD(gResourceTable, s32 (**)(), 0x10);
        if (temp_v0_7 != NULL) {
            M2C_FIELD(M2C_FIELD(((unsigned char *)((((Rec_func_80208584_D_800D9548 *) gResourceTable)->mC)) + ((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4) * 0x1C)), s32 **, 0), s32 *, 0x40) = temp_v0_7(arg0);
        }
        if ((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4) != -1) {
            temp_v0_8 = M2C_FIELD(gResourceTable, s32 (**)(s32, s32, s32, s32), 0);
            if ((temp_v0_8 != NULL) && (temp_s0_3 = (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520), (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520) = 0, temp_v0_8(0xE06, 0, 0, 0), (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520) = temp_s0_3, ((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520) == 1))) {

            }
 else {
                resourceDispatch(1, 0xE06, 0, 0, 0);
            }
        }
        if ((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4) != -1) {
            temp_v0_9 = M2C_FIELD(gResourceTable, s32 (**)(s32, s32, s32, s32), 0);
            if ((temp_v0_9 != NULL) && (temp_s0_4 = (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520), (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520) = 0, temp_v0_9(0xE07, 0, 0, 0), (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520) = temp_s0_4, ((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520) == 1))) {

            }
 else {
                resourceDispatch(1, 0xE07, 0, 0, 0);
            }
        }
        goto block_76;
    }
    if ((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4) != -1) {
        temp_v0_10 = M2C_FIELD(gResourceTable, s32 (**)(s32, s32, s32, s32), 0);
        if ((temp_v0_10 != NULL) && (temp_s0_5 = (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520), (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520) = 0, temp_v0_10(0xE01, 0, 0, 0), (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520) = temp_s0_5, ((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520) == 1))) {

        }
 else {
            func_80207C48(0xE01, 0, 0, 0);
        }
        if ((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4) != -1) {
            temp_v0_11 = M2C_FIELD(gResourceTable, s32 (**)(s32, s32, s32, s32), 0);
            if ((temp_v0_11 != NULL) && (temp_s0_6 = (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520), (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520) = 0, temp_v0_11(0xE03, arg0, 0, 0), (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520) = temp_s0_6, ((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520) == 1))) {

            }
 else {
                func_80207C48(0xE03, arg0, 0, 0);
            }
        }
    }
    temp_v1_3 = (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4);
    var_s1 = (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m8);
    if (temp_v1_3 >= 0) {
        if (temp_v1_3 >= var_s1) {
            var_s0 = var_s1 * 0x1C;
            do {
                var_s1 += 1;
                releaseResourceRef(M2C_FIELD(((unsigned char *)((((Rec_func_80208584_D_800D9548 *) gResourceTable)->mC)) + var_s0), s32 *, 4));
                M2C_FIELD(((unsigned char *)((((Rec_func_80208584_D_800D9548 *) gResourceTable)->mC)) + var_s0), s32 *, 0) = 0;
                M2C_FIELD(((unsigned char *)((((Rec_func_80208584_D_800D9548 *) gResourceTable)->mC)) + var_s0), s32 *, 8) = 0;
                var_s0 += 0x1C;
            } while ((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4) >= var_s1);
        }
        var_v1_3 = 0x3F;
        var_v0_2 = gResourceTable + 0x1C;
        do {
            (((Rec_func_80208584_var_v0_2 *) var_v0_2)->m8) = 0;
            var_v1_3 -= 1;
            var_v0_2 += 0x14;
        } while (var_v1_3 >= 0);
    }
    (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m8) = (s32) (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4);
    (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m528) = getCurrentLayerIndex();
    (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4) += 1;
    temp_v0_12 = getLayerRoot(arg0);
    temp_a0_4 = (unsigned char *)((((Rec_func_80208584_D_800D9548 *) gResourceTable)->mC)) + ((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4) * 0x1C);
    (((Rec_func_80208584_temp_a0_4 *) temp_a0_4)->m0) = temp_v0_12;
    (((Rec_func_80208584_temp_a0_4 *) temp_a0_4)->m4) = arg0;
    var_s2 = temp_v0_12;
    (((Rec_func_80208584_temp_a0_4 *) temp_a0_4)->m8) = (s32) (((Rec_func_80208584_temp_v0_12 *) temp_v0_12)->m44);
    temp_a2 = M2C_FIELD(gResourceTable, s32 (**)(), 0x10);
    D_800D9558 = (((Rec_func_80208584_var_s2 *) var_s2)->m44);
    (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m8) = (s32) (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4);
    if (temp_a2 != NULL) {
        M2C_FIELD(M2C_FIELD(((unsigned char *)((((Rec_func_80208584_D_800D9548 *) gResourceTable)->mC)) + ((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4) * 0x1C)), s32 **, 0), s32 *, 0x40) = temp_a2(arg0, gResourceTable, temp_a2);
    }
    if ((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4) != -1) {
        temp_v0_13 = M2C_FIELD(gResourceTable, s32 (**)(s32, s32, s32, s32), 0);
        if ((temp_v0_13 != NULL) && (temp_s0_7 = (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520), (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520) = 0, temp_v0_13(0xE06, 0, 0, 0), (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520) = temp_s0_7, ((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520) == 1))) {

        }
 else {
            resourceDispatch(1, 0xE06, 0, 0, 0);
        }
    }
    if (((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4) != -1) && ((temp_v0_14 = M2C_FIELD(gResourceTable, s32 (**)(s32, s32, s32, s32), 0), (temp_v0_14 == NULL)) || (temp_s0_8 = (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520), (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520) = 0, temp_v0_14(0xE07, 0, 0, 0), (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520) = temp_s0_8, ((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520) != 1)))) {
        resourceDispatch(1, 0xE07, 0, 0, 0);
    }
    if (getCurrentLayerIndex() == arg0) {
block_75:
block_76:
        (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m530) = 1;
        if (var_s6 != 0) {
            temp_a1_2 = (((Rec_func_80208584_var_s2 *) var_s2)->m44);
            if (D_800D9558 != temp_a1_2) {
                M2C_FIELD(((unsigned char *)((((Rec_func_80208584_D_800D9548 *) gResourceTable)->mC)) + ((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4) * 0x1C)), s32 *, 8) = temp_a1_2;
            }
        }
        temp_v0_15 = M2C_FIELD(((unsigned char *)((((Rec_func_80208584_D_800D9548 *) gResourceTable)->mC)) + ((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4) * 0x1C)), s32 **, 8);
        if (temp_v0_15 != NULL) {
            sendResourceCommand((s32) (((Rec_func_80208584_temp_v0_15 *) temp_v0_15)->mC), 0xF, 0, 0, 0);
        }
        if (((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m4) != -1) && ((temp_v0_16 = M2C_FIELD(gResourceTable, s32 (**)(s32, s32, s32, s32), 0), (temp_v0_16 == NULL)) || (temp_s0_9 = (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520), (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520) = 0, temp_v0_16(0xE08, 0, 0, 0), (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520) = temp_s0_9, ((((Rec_func_80208584_D_800D9548 *) gResourceTable)->m520) != 1)))) {
            temp_ft0 = (s32) (getAudioElapsedSeconds() * *(f64 *)0x20A9D0);
            resourceDispatch(1, 0xE08, temp_ft0 - (((Rec_func_80208584_D_800D9548 *) gResourceTable)->m524), temp_ft0, 0);
        }
    }
}
