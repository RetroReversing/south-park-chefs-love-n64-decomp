#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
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

M2C_UNK updateFrameStats(void *);                      /* extern */
M2C_UNK osDpGetCounters(s32 *);                     /* extern */
s32 osSpTaskYielded(void *);                        /* extern */
extern f32 D_800C42C0;
extern f32 D_800C42C4;
extern s32 dpCounterValues;
extern f32 D_800D1460;
extern f32 D_800D1464;

typedef struct {
    char pad0[0x268];
    void *m268;
    char pad26C[0x4];
    void *m270;
    void *m274;
} Rec_func_80122554_D_800D11B8;
extern Rec_func_80122554_D_800D11B8 gfxTaskQueues;
typedef struct {
    void *m0;
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
} Rec_func_80122554_temp_s0;

/* Called when the RDP finishes a graphics task: adds the DP counter delta to the frame timing, then either recycles the task into the free list or updates frame stats. */ void func_80122554(void) {
    f64 var_fv1;
    f64 var_fv1_2;
    void *temp_s0;

    temp_s0 = gfxTaskQueues.m274;
    gfxTaskQueues.m274 = NULL;
    osDpGetCounters(&dpCounterValues);
    if ((((Rec_func_80122554_temp_s0 *) temp_s0)->m10) == 1) {
        f32 *accum = &D_800D1460;
        var_fv1 = (f64) dpCounterValues;
        if (dpCounterValues < 0) {
            var_fv1 += *(f64 *)0x13B1D0;
        }
        D_800D1460 += ((f32) (var_fv1 / *(f64 *)0x13B1D8) * *(f32 *)0x13B1E0) - D_800C42C0;
    } else {
        f32 *accum = &D_800D1464;
        var_fv1_2 = (f64) dpCounterValues;
        if (dpCounterValues < 0) {
            var_fv1_2 += *(f64 *)0x13B1E8;
        }
        D_800D1464 += ((f32) (var_fv1_2 / *(f64 *)0x13B1F0) * *(f32 *)0x13B1F8) - D_800C42C4;
    }
    if ((((Rec_func_80122554_temp_s0 *) temp_s0)->m4) & 0x10) {
        if (osSpTaskYielded(temp_s0 + 0x10) == 0) {
            goto block_14;
        }
        (((Rec_func_80122554_temp_s0 *) temp_s0)->m4) = (s32) ((((Rec_func_80122554_temp_s0 *) temp_s0)->m4) | 0x20);
        if (((((Rec_func_80122554_temp_s0 *) temp_s0)->m8) & 7) == 3) {
            (((Rec_func_80122554_temp_s0 *) temp_s0)->m0) = (void *) gfxTaskQueues.m268;
            gfxTaskQueues.m268 = temp_s0;
            if (gfxTaskQueues.m270 == NULL) {
                gfxTaskQueues.m270 = temp_s0;
            }
        }
    } else {
block_14:
        (((Rec_func_80122554_temp_s0 *) temp_s0)->m4) = (s32) ((((Rec_func_80122554_temp_s0 *) temp_s0)->m4) & ~2);
        updateFrameStats(temp_s0);
    }
}

