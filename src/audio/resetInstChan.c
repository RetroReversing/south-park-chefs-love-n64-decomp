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

/* Resets the channel record at chanIndex (16-byte records at synth+0x60) to default volume, pan and scale values. */ void resetInstChan(void *synth, s32 chanIndex) {
    s32 chanOffset;

    chanOffset = chanIndex * 0x10;
    M2C_FIELD((chanOffset + M2C_FIELD(synth, s32 *, 0x60)), s8 *, 6) = 0;
    M2C_FIELD((chanOffset + M2C_FIELD(synth, s32 *, 0x60)), s8 *, 0xA) = 0;
    M2C_FIELD((chanOffset + M2C_FIELD(synth, s32 *, 0x60)), s8 *, 7) = 0x40;
    M2C_FIELD((chanOffset + M2C_FIELD(synth, s32 *, 0x60)), s8 *, 9) = 0x7F;
    M2C_FIELD((chanOffset + M2C_FIELD(synth, s32 *, 0x60)), s8 *, 8) = 5;
    M2C_FIELD((chanOffset + M2C_FIELD(synth, s32 *, 0x60)), s8 *, 0xB) = 0;
    M2C_FIELD((chanOffset + M2C_FIELD(synth, s32 *, 0x60)), s16 *, 4) = 0xC8;
    M2C_FIELD((chanOffset + M2C_FIELD(synth, s32 *, 0x60)), f32 *, 0xC) = *(f32 *)(f32 *)0x13B68C;
}

