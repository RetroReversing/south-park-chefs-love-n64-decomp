/* its saved C fitted to the target by autopilot */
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

void *heapAllocInBlock();
extern char heapBins[];
extern char heapBinSentinels[];

void *heapAllocBestFit(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp1C;
    void *sp18;
    s32 temp_a1;
    s32 temp_t0;
    s32 temp_t6;
    s32 var_a0;
    s32 var_t2;
    s32 var_t3;
    s32 var_t7;
    s32 var_v1;
    void **var_t5;
    u8 *temp_v0;
    u8 *var_a0_2;
    char *var_t1;
    void *var_t8;

    if (arg1 == 0) {
        return (void *)-0x10;
    }
    var_a0 = 0;
    var_v1 = (s32) (((arg1 + 0xF) & ~0xF) + 0x20) >> 1;
    if (var_v1 > 0) {
loop_3:
        var_v1 = var_v1 >> 1;
        if (var_a0 < 0x14) {
            var_a0 += 1;
            if (var_v1 > 0) {
                goto loop_3;
            }
        }
    }
    temp_t6 = (arg1 + 0xF) & ~0xF;


    var_t7 = 0;
    if (var_a0 < 0x15) {
        var_t2 = var_a0 * 8;
        var_t1 = var_t2 + heapBinSentinels;
        var_t5 = var_t2 + heapBins;
        do {
            var_a0_2 = *var_t5;
            if (var_a0_2 != var_t1) {
                do {
                    temp_t0 = M2C_FIELD(var_a0_2, s32 *, 0x14);
                    if ((temp_t0 - 0x20) >= temp_t6) {
                        temp_a1 = (s32) (var_a0_2 + 0x20 + 0xF) & ~0xF;
                        if (((u32) (M2C_FIELD(var_a0_2, s32 *, 0x10) + temp_t0) >= (u32) (temp_a1 + temp_t6)) && ((temp_t0 < var_t7) || (var_t3 == 0))) {
                            var_t7 = temp_t0;
                            var_t3 = temp_a1;
                            var_t8 = var_a0_2;
                        }
                    }
                    var_a0_2 = M2C_FIELD(var_a0_2, s32 **, 0);
                } while (var_a0_2 != (var_t2 + heapBinSentinels));
            }
            var_t2 += 8;
            var_t1 += 8;
            var_t5 += 8;
        } while ((s32) var_t1 < (s32) (heapBinSentinels + 0xA8));
    }
    sp18 = var_t8;
    sp1C = var_t3;
    if (sp18 != NULL) {
        temp_v0 = heapAllocInBlock(sp18, sp1C, arg1, arg0, arg2, arg3);
        sp18 = temp_v0;
        if (temp_v0 != NULL) {
            return temp_v0 + 0x20;
        }
    }
    return NULL;
}
