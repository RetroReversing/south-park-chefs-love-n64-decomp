/* Partial candidate from function #747324309578 in project #174; rechecked locally. */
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

void freeAllocation(s32);
u8 * copyString(u8 *, u8 *);
s32 *openStream(void *, void *);
extern u8 sReadBinaryMode;
#define D_20AD9C sReadBinaryMode
void closeStream(void);
void seekStream();
M2C_UNK *allocFromPool(u32, M2C_UNK *, M2C_UNK);
M2C_UNK memsetBytes(M2C_UNK *, M2C_UNK, u32);
M2C_UNK readStreamItems(M2C_UNK *, u32, s16, M2C_UNK *);
M2C_UNK resetImageDesc(void *, s32);
M2C_UNK func_80202D80();
M2C_UNK loadOverlayChunks();
M2C_UNK func_802031A8();
M2C_UNK func_80203688(s32, s32, s32);
M2C_UNK func_80203998(M2C_UNK);
extern M2C_UNK D_20A840;
#define D_20AD98 D_20A840
extern s32 D_8004116C;
extern u8 * data_8006EC90;
extern u8 *gOverlayState;

typedef struct {
    void *m0;
    char pad4[0x210];
    s32 m214;
    char pad218[0x4];
    u32 m21C;
    s32 m220;
    char pad224[0x8];
    u32 m22C;
    char pad230[0xC];
    u32 m23C;
    char pad240[0x10];
    s32 m250;
    char pad254[0x8];
    s16 m25C;
    char pad25E[0x2];
    void *m260;
    char pad264[0x4];
    void *m268;
    void *m26C;
    s16 m270;
    char pad272[0x2];
    void *m274;
    void *m278;
    s16 m27C;
    char pad27E[0x2];
    void *m280;
    char pad284[0xC];
    s16 m290;
    char pad292[0x2];
    void *m294;
    void *m298;
    void *m29C;
    void *m2A0;
} Rec_func_80201080_gbase;

void func_80203B7C(u8 *arg0) {
    s32 row;
    u8 *gbase = (u8 *)&gOverlayState;
    s32 unset_v0;
    M2C_UNK *sp10;
    M2C_UNK **var_s2;
    M2C_UNK *temp_a3;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v0_4;
    M2C_UNK *temp_v0_5;
    M2C_UNK *temp_v0_6;
    M2C_UNK *temp_v0_7;
    
    s32 temp_a0_3;
    s16 temp_hi;
    s16 temp_v0_3;
    s32 *temp_v1_5;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_4;
    
    s32 temp_a1;
    s32 temp_s2;
    s32 temp_v1;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_s0;
    s32 __repair_phase_var_s0;
    s32 __repair_phase_var_s0_3;
    s32 var_s0_4;
    s32 var_s1_2;
    s32 var_s3;
    s32 var_s5;
    s32 var_v1;
    s32 var_fp;
    s32 var_off;
    u32 temp_v1_2;
    void *temp_s0;
    u8 *temp_s1;
    void *temp_v0_8;
    void *temp_v0_9;
    u8 *var_s1;

    temp_a3 = openStream(arg0, &D_20AD9C);
    M2C_FIELD(&data_8006EC90, M2C_UNK **, 0) = temp_a3;
    readStreamItems((u8 *)((u8 *)(&gOverlayState) + 0x208), 0x54U, 1, temp_a3);
    temp_hi = M2C_FIELD(&gOverlayState, u32 *, 0x20C) / 28;
    M2C_FIELD(&gOverlayState, s16 *, 0x25C) = temp_hi;
    if (temp_hi > 0) {
        M2C_FIELD(&gOverlayState, M2C_UNK **, 0x26C) = allocFromPool(temp_hi << 5, &D_20AD98, 0);
        M2C_FIELD(&gOverlayState, M2C_UNK **, 0x268) = allocFromPool(M2C_FIELD(&gOverlayState, s16 *, 0x25C) * 8, &D_20AD98, 0);
        M2C_FIELD(&gOverlayState, M2C_UNK **, 0x264) = allocFromPool(M2C_FIELD(&gOverlayState, s16 *, 0x25C) * 4, &D_20AD98, 0);
        temp_a3 = allocFromPool(M2C_FIELD(&gOverlayState, u32 *, 0x20C), &D_20AD98, 0);
        M2C_FIELD(&gOverlayState, M2C_UNK **, 0x260) = temp_a3;
        seekStream(*(s32 *)(&gOverlayState), *(s32 *)((u8 *)(&gOverlayState) + 0x208), 0);
        readStreamItems(temp_a3, 0x1CU, M2C_FIELD(&gOverlayState, s16 *, 0x25C), M2C_FIELD(&gOverlayState, M2C_UNK **, 0));
        var_s0 = 0;
        if ((((Rec_func_80201080_gbase *) gbase)->m25C) > 0) {
            var_s3 = 0;
            var_s1 = (void *) ((0x12) + (s32) temp_a3);
            {
            do {
                temp_v1 = var_s0 * 8;
                M2C_FIELD(var_s1, s32 *, -0xE) = 0;
                M2C_FIELD(var_s1, s16 *, 0) = 0;
                temp_a1 = var_s0 << 5;
                M2C_FIELD((temp_v1 + (((Rec_func_80201080_gbase *) ((u8 *)&gOverlayState))->m268)), s16 *, 4) = 0;
                var_s0 += 1;
                *(s32 *)(temp_v1 + (((Rec_func_80201080_gbase *) gbase)->m268)) = 0;
                *(s32 *)(var_s3 + (((Rec_func_80201080_gbase *) gbase)->m260)) = (((Rec_func_80201080_gbase *) gbase)->m26C) + temp_a1;
                var_s1 += 0x1C;
                resetImageDesc((((Rec_func_80201080_gbase *) gbase)->m26C) + temp_a1, temp_a1);
                var_s3 += 0x1C;
            } while (var_s0 < (((Rec_func_80201080_gbase *) gbase)->m25C));
            }
        }
        if (D_8004116C != 0) {
            func_80202D80();
        }
    }
    __repair_phase_var_s0 = (u32) (((Rec_func_80201080_gbase *) gbase)->m22C) >> 3;
    (((Rec_func_80201080_gbase *) gbase)->m27C) = (s16) __repair_phase_var_s0;
    if ((__repair_phase_var_s0 << 0x10) > 0) {
        (((Rec_func_80201080_gbase *) gbase)->m280) = allocFromPool((((Rec_func_80201080_gbase *) gbase)->m22C), &D_20AD98, 0);
        seekStream(*(s32 *)(gbase), *(s32 *)(gbase + 0x228), 0);
        readStreamItems((((Rec_func_80201080_gbase *) gbase)->m280), (((Rec_func_80201080_gbase *) gbase)->m22C), 1, (((Rec_func_80201080_gbase *) gbase)->m0));
        func_80203998(0);
    }
    temp_v0_3 = (((Rec_func_80201080_gbase *) gbase)->m23C) / 12;
    (((Rec_func_80201080_gbase *) gbase)->m290) = temp_v0_3;
    if ((temp_v0_3 << 0x10) > 0) {
        (((Rec_func_80201080_gbase *) gbase)->m294) = allocFromPool((((Rec_func_80201080_gbase *) gbase)->m23C), &D_20AD98, 0);
        if (D_8004116C != 0) {
            temp_v0_4 = allocFromPool((((Rec_func_80201080_gbase *) gbase)->m23C), &D_20AD98, 0);
            (((Rec_func_80201080_gbase *) gbase)->m298) = temp_v0_4;
            memsetBytes(temp_v0_4, 0, (((Rec_func_80201080_gbase *) gbase)->m23C));
        }
        seekStream(*(s32 *)(gbase), *(s32 *)(gbase + 0x238), 0);
        readStreamItems((((Rec_func_80201080_gbase *) gbase)->m294), (((Rec_func_80201080_gbase *) gbase)->m23C), 1, (((Rec_func_80201080_gbase *) gbase)->m0));
        var_s0 = 0;
        if ((((Rec_func_80201080_gbase *) gbase)->m290) > 0) {
            var_v1 = 0;
            do {
                var_s0 += 1;
                M2C_FIELD((var_v1 + (((Rec_func_80201080_gbase *) gbase)->m294)), s32 *, 8) = 0;
                var_v1 += 0xC;
            } while (var_s0 < (((Rec_func_80201080_gbase *) gbase)->m290));
        }
        temp_v0_5 = allocFromPool((((Rec_func_80201080_gbase *) gbase)->m290) * 2, &D_20AD98, 0);
        (((Rec_func_80201080_gbase *) gbase)->m2A0) = temp_v0_5;
        memsetBytes(temp_v0_5, 0, (((Rec_func_80201080_gbase *) gbase)->m290) * 2);
        temp_v0_6 = allocFromPool((((Rec_func_80201080_gbase *) gbase)->m290) * 2, &D_20AD98, 0);
        (((Rec_func_80201080_gbase *) gbase)->m29C) = temp_v0_6;
        memsetBytes(temp_v0_6, 0, (((Rec_func_80201080_gbase *) gbase)->m290) * 2);
        if (D_8004116C != 0) {
            loadOverlayChunks();
        }
    }
    if ((((Rec_func_80201080_gbase *) gbase)->m214) > 0) {
        sp10 = allocFromPool((((Rec_func_80201080_gbase *) gbase)->m21C), &D_20AD98, 0);
        seekStream(*(s32 *)(gbase), *(s32 *)(gbase + 0x218), 0);
        readStreamItems(sp10, (((Rec_func_80201080_gbase *) gbase)->m21C), 1, (((Rec_func_80201080_gbase *) gbase)->m0));
        (((Rec_func_80201080_gbase *) gbase)->m274) = allocFromPool((u32) (((Rec_func_80201080_gbase *) gbase)->m214), &D_20AD98, 0);
        seekStream(*(s32 *)(gbase), *(s32 *)(gbase + 0x210), 0);
        readStreamItems((((Rec_func_80201080_gbase *) gbase)->m274), (u32) (((Rec_func_80201080_gbase *) gbase)->m214), 1, (((Rec_func_80201080_gbase *) gbase)->m0));
        temp_v1_2 = (u32) (((Rec_func_80201080_gbase *) gbase)->m214) >> 5;
        (((Rec_func_80201080_gbase *) gbase)->m270) = (s16) temp_v1_2;
        temp_v0_7 = allocFromPool((s16) temp_v1_2 * 0x49C, &D_20AD98, 0);
        (((Rec_func_80201080_gbase *) gbase)->m278) = temp_v0_7;
        memsetBytes(temp_v0_7, 0, (((Rec_func_80201080_gbase *) gbase)->m270) * 0x49C);
        var_s0 = 0;
        if ((((Rec_func_80201080_gbase *) gbase)->m270) > 0) {
            var_a1 = 0;
            do {
                temp_a0 = var_s0 << 5;
                var_s0 += 1;
                M2C_FIELD(((u8 *)(((Rec_func_80201080_gbase *) gbase)->m278)) + var_a1, M2C_UNK **, 0x48C) = (void *) ((((Rec_func_80201080_gbase *) gbase)->m274) + temp_a0);
                var_a1 += 0x49C;
            } while (var_s0 < (((Rec_func_80201080_gbase *) gbase)->m270));
        }
        var_fp = 0;
        row = 0;
        for (__repair_phase_var_s0_3 = 0; __repair_phase_var_s0_3 < (((Rec_func_80201080_gbase *) gbase)->m270); __repair_phase_var_s0_3 += 1) {
                var_off = row * 0x49C + 0;
                temp_v0_8 = var_off + (((Rec_func_80201080_gbase *) gbase)->m278);
                temp_s0 = M2C_FIELD(temp_v0_8, M2C_UNK **, 0x48C);
                seekStream(*(s32 *)(gbase), (((Rec_func_80201080_gbase *) gbase)->m220) + M2C_FIELD(temp_s0, s32 *, 0x14), 0);
                readStreamItems(temp_v0_8 + 4, 8U, 0x60, (((Rec_func_80201080_gbase *) gbase)->m0));
                M2C_FIELD(temp_v0_8, M2C_UNK **, 0x484) = allocFromPool(M2C_FIELD(temp_s0, s16 *, 0xE) * 4, &D_20AD98, 0);
                *M2C_FIELD(temp_v0_8, M2C_UNK **, 0x484) = allocFromPool(M2C_FIELD(temp_s0, s16 *, 0xE) * 0x1080, &D_20AD98, 0);
                memsetBytes(*M2C_FIELD(temp_v0_8, M2C_UNK **, 0x484), 0, M2C_FIELD(temp_s0, s16 *, 0xE) * 0x1080);
                var_a1_2 = 0;
                if (M2C_FIELD(temp_s0, s16 *, 0xE) > 0) {
M2C_UNK *temp_v1_3;

                    var_a2 = 0;
                    do {
                        temp_a0_2 = var_a1_2 * 4;
                        temp_v1_3 = M2C_FIELD(temp_v0_8, M2C_UNK **, 0x484);
                        var_a1_2 += 1;
                        *(s32 *)(temp_a0_2 + (s8 *)temp_v1_3) = *(s32 *)temp_v1_3 + var_a2;
                        var_a2 += 0x1080;
                    } while (var_a1_2 < M2C_FIELD(temp_s0, s16 *, 0xE));
                }
                temp_a0_3 = M2C_FIELD(temp_s0, s16 *, 0xE);
                if (temp_a0_3 > 0) {
                    temp_s2 = ((M2C_FIELD(temp_s0, s16 *, 8) * 2) + 7) & ~7;
                    M2C_FIELD(temp_v0_8, M2C_UNK **, 0x488) = allocFromPool(temp_a0_3 * 4, &D_20AD98, 0);
                    *M2C_FIELD(temp_v0_8, M2C_UNK **, 0x488) = allocFromPool(M2C_FIELD(temp_s0, s16 *, 0xE) * temp_s2, &D_20AD98, 0);
                    seekStream(*(s32 *)(gbase), (((Rec_func_80201080_gbase *) gbase)->m250) + ((s32 *)sp10)[var_fp], 0);
                    readStreamItems(*M2C_FIELD(temp_v0_8, M2C_UNK **, 0x488), M2C_FIELD(temp_s0, s16 *, 0xE) * temp_s2, 1, (((Rec_func_80201080_gbase *) gbase)->m0));
                    var_a1_3 = 0;
                    if (M2C_FIELD(temp_s0, s16 *, 0xE) > 0) {
M2C_UNK *temp_v1_3;

                        var_a2_2 = 0;
                        do {
                            temp_a0_4 = var_a1_3 * 4;
                            temp_v1_3 = M2C_FIELD(temp_v0_8, M2C_UNK **, 0x488);
                            var_a1_3 += 1;
                            *(s32 *)(temp_a0_4 + (s8 *)temp_v1_3) = *(s32 *)temp_v1_3 + var_a2_2;
                            var_a2_2 += temp_s2;
                        } while (var_a1_3 < M2C_FIELD(temp_s0, s16 *, 0xE));
                    }
                }
                var_fp += temp_a0_3;
                row++;
        }
        freeAllocation((s32) sp10);
        if (D_8004116C != 0) {
            func_802031A8();
            var_s2 = &gOverlayState;
        } else {
            goto block_37;
        }
    } else {
        (((Rec_func_80201080_gbase *) gbase)->m270) = 0;
block_37:
        var_s2 = &gOverlayState;
    }
    M2C_FIELD(var_s2, s32 *, 0x204) = 1;
    copyString((u8 *) ((s8 *) var_s2 + 4), arg0);
    M2C_FIELD(var_s2, s32 *, 0x2A4) = 0;
    closeStream();
    M2C_FIELD(&gOverlayState, M2C_UNK **, 0) = NULL;
    if (D_8004116C != 0) {
        var_s1_2 = 0;
        do { if (M2C_FIELD(var_s2, s16 *, 0x290) > 0) {
            var_s0_4 = 0;
            do {
                temp_v1_5 = M2C_FIELD(var_s2, s32 **, 0x294);
                var_s1_2 += 1;
                temp_v0_9 = (void *) ((var_s0_4) + (s32) temp_v1_5);
                row = M2C_FIELD(temp_v0_9, s32 *, 8);
                func_80203688(row, row, M2C_FIELD(temp_v0_9, s32 *, 0) - *temp_v1_5);
                var_s0_4 += 0xC;
            } while (var_s1_2 < M2C_FIELD(var_s2, s16 *, 0x290));
        } } while (0);
    }
}
