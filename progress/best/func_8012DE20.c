/* its saved C fitted to the target by autopilot */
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

typedef struct {
    char pad0[0x8];
    void *m8;
} Rec_func_8012573C_D_80068208;
typedef struct {
    void *m0;
    s32 m4;
} Rec_func_8012D44C_arg0;
typedef struct {
    char pad0[0x260];
    void *m260;
} Rec_func_8012D44C_D_8006B4D8;
extern s32 musicSysReady;
extern u32 dmaFrameCount;
void * audioFrameUpdate(void *frame, void *msgIn);
void shutdownSynthDriver(void);
void gfxTaskQueuePush(void *arg0, s32 arg1);
s32 getAiStatus(void);
u64 __udivdi3(s32, s32, M2C_UNK, M2C_UNK);          /* extern */
s32 osGetTime();                                    /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, s16 **, M2C_UNK);     /* extern */
extern s32 D_800C4F8C;
extern u32 D_800C4F90;
extern u32 D_800D4F28;
extern M2C_UNK D_800D5A88;
extern s32 D_800D5AA0;
extern u32 D_800D5AA4;

void func_8012DE20(void) {
    M2C_UNK sp10;
    s16 *sp18;
    s16 temp_v1;
    s32 temp_ret;
    s32 temp_ret_2;
    u32 temp_a1;
    u32 temp_v1_2;
    u32 temp_v1_3;
    u32 var_s1;
    void *var_s0;

    var_s0 = NULL;
    var_s1 = 0;
    gfxTaskQueuePush(&sp10, (s32) &D_800D5A88);
    do {
        osRecvMesg(&D_800D5A88, &sp18, 1);
        if (musicSysReady != 0) {
            temp_v1 = *sp18;
            if (temp_v1 != 4) {
                if (temp_v1 < 5) {
                    if (temp_v1 == 1) {
                        var_s1 += 190;
                        if (var_s1 >= 0x15U) {
                            var_s1 = 0;
                            goto block_12;
                        }
                    }
                } else if (temp_v1 != 0xBE) {

                } else {
block_12:
                    D_800C4F8C += 1;
                    temp_ret = osGetTime();
                    D_800D5AA0 = temp_ret;
                    D_800D5AA4 = (u32) (u64) temp_ret;
                    do {
                        if (getAiStatus() & 0x80000000) {
                            break;
                        }
                        var_s0 = audioFrameUpdate(M2C_FIELD(((Rec_func_8012573C_D_80068208 *)((unsigned char *)&(*(Rec_func_8012573C_D_80068208 *) &D_800D5AA4) + ((dmaFrameCount % 12) * 4))), M2C_UNK **, 0xC), var_s0);
                    } while (var_s0 != NULL);
                    temp_ret_2 = osGetTime();
                    temp_v1_2 = (u32) (u64) temp_ret_2;
                    temp_a1 = temp_v1_2 - D_800D5AA0;
                    temp_v1_3 = (u32) __udivdi3((((temp_ret_2 - D_800D5AA4) - (temp_v1_2 < (u32) D_800D5AA4)) << 6) | (temp_a1 >> 0x1A), temp_a1 << 6, 0, 0xBB8);
                    D_800D4F28 = temp_v1_3;
                    if ((u32) D_800C4F90 < temp_v1_3) {
                        D_800C4F90 = temp_v1_3;
                    }
                }
            }
        }
    } while (0 == 0);
    shutdownSynthDriver();
}
