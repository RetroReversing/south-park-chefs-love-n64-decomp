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

extern unsigned char D_800C082B;
extern int D_800C082C;
void initAudioObjectBase();
u32 alHeapDBAlloc();
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
s32 setLowPassCutoff();
extern char D_11A7B0[];
extern char D_11AB54[];
extern char D_11AB68[];
extern char D_800C0828[];

s32 func_80118F6C(void *arg0, void *arg1, void *arg2) {
    f64 var_ft0;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s4;
    s32 var_v0_2;
    u32 temp_v0;
    u32 temp_v1;
    s32 var_v0;
    void *temp_s0;

    initAudioObjectBase(arg0, 0, (s32) &D_11AB54, 5);
    M2C_FIELD(arg0, s32 **, 4) = D_11A7B0;
    M2C_FIELD(arg0, s32 **, 0x28) = D_11AB68;
    temp_v1 = M2C_FIELD(arg1, u8 *, 0x1C) - 1;
    if (temp_v1 < 6U) {
        return M2C_FIELD((temp_v1 * 4), s32 *, 0x13AF60);
    }
    var_s1 = 2;
    M2C_FIELD(arg0, u8 *, 0x24) = (u8) D_800C082B;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) D_800C082C;
    M2C_FIELD(arg0, u32 *, 0x20) = alHeapDBAlloc(0, 0, arg2, D_800C082B & 0xFF, 0x28);
    temp_v0 = alHeapDBAlloc(0, 0, arg2, M2C_FIELD(arg0, s32 *, 0x1C), 2);
    var_a0 = 0;
    M2C_FIELD(arg0, u32 *, 0x14) = temp_v0;
    M2C_FIELD(arg0, u32 *, 0x18) = temp_v0;
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        var_v0_2 = 0 & 0xFFFF;
        do {
            var_a0 += 1;
            *(s32 *)((var_v0_2 * 2) + M2C_FIELD(arg0, u32 *, 0x14)) = 0;
            var_v0_2 = var_a0 & 0xFFFF;
        } while ((u32) (var_a0 & 0xFFFF) < (u32) M2C_FIELD(arg0, s32 *, 0x1C));
    }
    var_v0 = M2C_FIELD(arg0, u8 *, 0x24);
    var_s4 = 0;
    if (var_v0 != 0) {
        var_v0 = 0 & 0xFFFF;
        do {
            temp_s0 = M2C_FIELD(arg0, u32 *, 0x20) + (var_v0 * 0x28);
            temp_a0 = var_s1 + 1;
            M2C_FIELD(temp_s0, s32 *, 0) = (s32) *(s32 *)(((var_s1 & 0xFFFF) * 4) + D_800C0828);
            M2C_FIELD(temp_s0, s32 *, 4) = (s32) *(s32 *)(((temp_a0 & 0xFFFF) * 4) + D_800C0828);
            M2C_FIELD(temp_s0, u16 *, 0xA) = (u16) M2C_FIELD(((((temp_a0 + 1) & 0xFFFF) * 4) + D_800C0828), u16 *, 2);
            M2C_FIELD(temp_s0, u16 *, 8) = (u16) M2C_FIELD(((((temp_a0 + 2) & 0xFFFF) * 4) + D_800C0828), u16 *, 2);
            temp_v1_2 = temp_a0 + 4;
            M2C_FIELD(temp_s0, u16 *, 0xC) = (u16) M2C_FIELD(((((temp_a0 + 3) & 0xFFFF) * 4) + D_800C0828), u16 *, 2);
            if (*(s32 *)(((temp_v1_2 & 0xFFFF) * 4) + D_800C0828) != 0) {
                var_s1_2 = temp_a0 + 6;
                temp_a0_2 = M2C_FIELD(temp_s0, s32 *, 4) - M2C_FIELD(temp_s0, s32 *, 0);
                var_ft0 = (f64) temp_a0_2;
                M2C_FIELD(temp_s0, f32 *, 0x10) = (f32) ((2.0 * (f64) (*(f32 *)(s32 *)(((temp_v1_2 & 0xFFFF) * 4) + D_800C0828) * *(f32 *)0x13AF78)) / (f64) M2C_FIELD(arg1, s32 *, 0x18));
                if (temp_a0_2 < 0) {
                    var_ft0 += *(f64 *)0x13AF80;
                }
                M2C_FIELD(temp_s0, s32 *, 0x18) = 0;
                M2C_FIELD(temp_s0, f32 *, 0x14) = *(f32 *)(f32 *)0x13AF90;
                M2C_FIELD(temp_s0, f32 *, 0x1C) = (f32) ((f64) *(f32 *)(s32 *)((((temp_a0 + 5) & 0xFFFF) * 4) + D_800C0828) * (var_ft0 * *(f64 *)0x13AF88));
                M2C_FIELD(temp_s0, u32 *, 0x24) = alHeapDBAlloc(0, 0, arg2, 1, 0x34);
                M2C_FIELD(M2C_FIELD(temp_s0, u32 *, 0x24), u32 *, 0x14) = alHeapDBAlloc(0, 0, arg2, 1, 0x20);
                M2C_FIELD(M2C_FIELD(temp_s0, u32 *, 0x24), s32 *, 0x20) = 0;
                M2C_FIELD(M2C_FIELD(temp_s0, u32 *, 0x24), s32 *, 0x24) = 1;
            } else {
                M2C_FIELD(temp_s0, u32 *, 0x24) = 0U;
                var_s1_2 = temp_a0 + 6;
            }
            if (*(s32 *)(((var_s1_2 & 0xFFFF) * 4) + D_800C0828) != 0) {
                M2C_FIELD(temp_s0, u32 *, 0x20) = alHeapDBAlloc(0, 0, arg2, 1, 0x30);
                M2C_FIELD(M2C_FIELD(temp_s0, u32 *, 0x20), u32 *, 0x28) = alHeapDBAlloc(0, 0, arg2, 1, 8);
                M2C_FIELD(M2C_FIELD(temp_s0, u32 *, 0x20), u16 *, 0) = (u16) M2C_FIELD((((var_s1_2 & 0xFFFF) * 4) + D_800C0828), u16 *, 2);
                var_s1 = var_s1_2 + 1;
                setLowPassCutoff(M2C_FIELD(temp_s0, u32 *, 0x20));
                var_s4 += 1;
            } else {
                M2C_FIELD(temp_s0, u32 *, 0x20) = 0U;
                var_s1 = var_s1_2 + 1;
                var_s4 += 1;
            }
            var_v0 = var_s4 & 0xFFFF;
        } while ((u32) (var_s4 & 0xFFFF) < (u8) M2C_FIELD(arg0, u8 *, 0x24));
    }
    return (s32) var_v0;
}
