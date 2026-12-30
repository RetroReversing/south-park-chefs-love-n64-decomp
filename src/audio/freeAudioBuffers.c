#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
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

void freeAllocation(s32); /* matched callee */
extern s32 audioBuffersReady;
extern M2C_UNK audioBuffers;

/* Frees the two audio buffers set up by initAudioBuffers, clears their pointers and marks them as not ready. */ void freeAudioBuffers(void) {
    if (audioBuffersReady != 0) {
        freeAllocation(M2C_FIELD(&audioBuffers, s32 *, 0));
        freeAllocation(M2C_FIELD(&audioBuffers, s32 *, 4));
        M2C_FIELD(&audioBuffers, s32 *, 0) = 0;
        M2C_FIELD(&audioBuffers, s32 *, 4) = 0;
        audioBuffersReady = 0;
    }
}

