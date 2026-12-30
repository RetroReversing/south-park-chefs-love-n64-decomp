#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80122490 in NFL QBC 2000 (matched), with its names changed by decompdecomp */
/* identical to func_801114F0 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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


typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_801114F0_D_8003C354;
extern Rec_func_801114F0_D_8003C354 audioQueueStats;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_801114F0_D_8003C360;
extern Rec_func_801114F0_D_8003C360 audioReadStats;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_801114F0_D_8003C36C;
extern Rec_func_801114F0_D_8003C36C D_800C0524;

/* Copies the value in m0 of each audio stats record into its m4 and m8 fields, so the readout sees the same value in all three. */ /* Copies the integer count in m0 of each audio stats record into its two float fields (m4, m8) for the stats readout. */ void audioStatsReplicateValue(void) {
    audioQueueStats.m4 = (f32) audioQueueStats.m0;
    audioQueueStats.m8 = (f32) audioQueueStats.m0;
    audioReadStats.m4 = (f32) audioReadStats.m0;
    audioReadStats.m8 = (f32) audioReadStats.m0;
    D_800C0524.m4 = (f32) D_800C0524.m0;
    D_800C0524.m8 = (f32) D_800C0524.m0;
}

