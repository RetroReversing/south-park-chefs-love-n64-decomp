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

extern int D_80000364;
extern int D_80000368;
void initMesgQueue();
s32 getOsMemSize();
void buildOffsetTable();
void lruAppend();
void sendRequestAndWait();
s32 func_8010B470();
s32 osSendMesg();
s32 startSystemThreads();
s32 func_801394B8();
s32 func_80139600();
s32 osInvalDCache();
s32 osUnmapTLBAll();
s32 osWritebackDCacheAll();
extern char D_8000031C[];
extern s8 blockTemplate;
extern s8 pageSlotTable;
extern char D_800D27C0[];
extern s8 D_800D29B0;
extern s32 D_800D2C58;
extern s16 D_800D305C;

void func_80124930(void) {
    s32 sp24;
    s32 sp6;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    u16 sp30;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s2_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s1_2;
    s32 var_s4_2;
    s32 var_s5;
    s32 var_s6;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s8 *temp_a0;
    s8 *temp_s2;
    char *var_a0;
    char *var_a0_2;
    char *var_a0_3;
    char *var_s0;
    char *var_s1;
    char *var_v1_4;
    char *var_s5_2;
    u16 temp_s2_3;
    u16 var_s3_3;
    u32 var_s3;
    u32 var_s3_4;
    u32 var_s3_5;
    u32 var_s4;
    u8 var_s3_2;
    void *var_s0_2;

    var_a0 = &blockTemplate;
    var_v1 = 0x1977;
    do {
        *(s8 *)var_a0 = 0;
        var_a0 += 1;
        temp_v0 = var_v1;
        var_v1 -= 1;
    } while (temp_v0 != 0);
    var_a0_2 = &D_800D29B0;
    var_v1_2 = 0x1FF;
    do {
        *(s8 *)var_a0_2 = 0xFF;
        var_a0_2 += 1;
        temp_v0_2 = var_v1_2;
        var_v1_2 -= 1;
    } while (temp_v0_2 != 0);
    var_a0_3 = &pageSlotTable;
    var_v1_3 = 0x3FF;
    do {
        *(s8 *)var_a0_3 = 0xFF;
        var_a0_3 += 1;
        temp_v0_3 = var_v1_3;
        var_v1_3 -= 1;
    } while (temp_v0_3 != 0);
    var_s3 = 0;
    osUnmapTLBAll(var_a0_3, 0xFF);
    var_v1_4 = &blockTemplate;
    do {
        M2C_FIELD(var_v1_4, s16 *, var_s3 * 4 + 0x14C8) = 0xFFFF;
        M2C_FIELD(var_v1_4, u8 *, var_s3 * 4 + 0x14CA) = 0xFF;
        M2C_FIELD(var_v1_4, u8 *, var_s3 * 4 + 0x14CB) = 0xFF;
        var_s3 += 1;
    } while (var_s3 < 0x1FU);
    var_s3_2 = 0;
    temp_s2 = blockTemplate + 0x12C0;
    var_s0 = &blockTemplate;
    var_s1 = blockTemplate + 0x828;
    *(s32 *)(blockTemplate + 0x12C4) = 0;
    *(s32 *)(blockTemplate + 0x12C0) = 0;
    do {
        lruAppend(temp_s2, var_s1);
        M2C_FIELD(var_s0, u8 *, var_s3_2 * 0x10 + 0x832) = var_s3_2;
        var_s3_2 += 1;
        var_s1 += 0x10;
    } while (var_s3_2 < 0x40U);
    initMesgQueue(temp_s2 - 0x1294, (s32) (temp_s2 - 0x127C), 0x21);
    initMesgQueue(temp_s2 - 0x1E8, (s32) (temp_s2 - 0x1D0), 8);
    initMesgQueue(temp_s2 - 0x1B0, (s32) (temp_s2 - 0x198), 8);
    initMesgQueue(temp_s2 - 0x178, (s32) (temp_s2 - 0x160), 0x20);
    temp_s0 = D_80000364;
    temp_s2_2 = D_80000368;
    var_s4 = 0;
    if (temp_s0 != 0) {
        if (temp_s0 == temp_s2_2) {
            var_s4 = 0;
            goto block_13;
        }
        var_s4 = (u32) ((temp_s2_2 - temp_s0) + 0xFFF) >> 0xC;
        var_s5 = (var_s4 + 1) & ~1;
        sendRequestAndWait(temp_s2_2, (s32) &sp18, 0x14);
        var_s3_3 = sp24;
    } else {
block_13:
        var_s3_3 = 0;
        var_s5 = 0;
    }
    temp_a0 = blockTemplate + 0x12C8;
    *(s16 *)(blockTemplate + 0x1548) = 0x200;
    *(s32 *)(blockTemplate + 0x1550) = temp_s0;
    *(u16 *)(blockTemplate + 0x154A) = (u16) var_s4;
    *(s32 *)(s8 * *)(blockTemplate + 0x1554) = temp_a0;
    *(s32 *)(blockTemplate + 0x154C) = 0;
    if (var_s3_3 != 0) {
        *(s32 *)(s8 * *)(blockTemplate + 0x1544) = (s8 *) (blockTemplate + 0x155C);
        *(s16 *)(blockTemplate + 0x1560) = (s16) (var_s5 + 0x200);
        *(s32 *)(blockTemplate + 0x1564) = 1;
        *(s32 *)(blockTemplate + 0x1568) = temp_s2_2;
        *(u16 *)(blockTemplate + 0x1562) = var_s3_3;
        *(s32 *)(s8 * *)(blockTemplate + 0x156C) = &temp_a0[var_s5];
        *(s32 *)(blockTemplate + 0x155C) = 0;
    } else {
        *(s32 *)(s8 * *)(blockTemplate + 0x1544) = NULL;
    }
    var_s1_2 = 0;
    if (var_s3_3 != 0) {
        sendRequestAndWait(temp_s2_2, (s32) &sp18, 0x14);
        temp_s1 = temp_s2_2 + (&sp18 - (s32) &sp6);
        sendRequestAndWait(temp_s1, (s32) &sp30, sp24 * 2);
        var_s1_2 = temp_s1 + (sp24 * 2);
        buildOffsetTable(&D_800D2C58, var_s1_2, &sp30, (s32) sp24);
    }
    if ((var_s4 != 0) && (getOsMemSize() > 0x5FFFFF)) {
        sendRequestAndWait(*(s32 *)(blockTemplate + 0x1550), 0x80600000, *(u16 *)(blockTemplate + 0x154A) << 0xC);
        if (var_s3_3 != 0) {
            var_s4_2 = ((var_s5 << 0xC) + 0x600000) | 0x80000000;
            var_s6 = var_s1_2;
            var_s5_2 = &sp30;
            var_s3_4 = 0;
            if (*(u16 *)(blockTemplate + 0x1562) != 0) {
                do {
                    temp_s1_2 = var_s4_2 + 0x1000;
                    temp_s2_3 = *(u16 *)var_s5_2;
                    var_s5_2 += 2;
                    var_s3_4 += 1;
                    temp_s0_2 = (temp_s2_3 + 1) & ~1;
                    sendRequestAndWait(var_s6, temp_s1_2, temp_s0_2);
                    func_80139600(temp_s1_2, var_s4_2, temp_s2_3, 0x1000);
                    var_s6 += temp_s0_2;
                    var_s4_2 = temp_s1_2;
                } while (var_s3_4 < (u16) *(u16 *)(blockTemplate + 0x1562));
            }
        }
        sp10 = 0x700000;
        sp14 = 7;
        func_801394B8(0, 0x1FE000, 0x200000, 0x600000);
        D_800D305C = 1;
    }
    var_s3_5 = 0;
    osWritebackDCacheAll();
    osInvalDCache(0x80000000, 0x800000);
    func_8010B470(0x80000000, 0x800000);
    var_s0_2 = D_800D27C0 + 0x108;
    do {
        osSendMesg(D_800D27C0, var_s0_2, 1);
        var_s3_5 += 1;
        var_s0_2 += 0x1C;
    } while (var_s3_5 < 8U);
    startSystemThreads();
}
