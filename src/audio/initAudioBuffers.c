#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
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

s32 allocFromPool(s32, M2C_UNK *, M2C_UNK);         /* extern */
M2C_UNK resetAudioBufferCursors();                            /* extern */
extern M2C_UNK D_13ADC0;
extern s32 audioBuffersReady;
extern M2C_UNK audioBuffers;
extern s32 audioBufferIndex;
extern s32 audioBufferSize;
extern s32 audioBufferWantedSize;

/* Allocates two output buffers of the same 8-byte-aligned size from the pool, resets the buffer index, then sets up the buffer state. */
void initAudioBuffers(s32 arg0) {
    s32 size;

    size = (arg0 + 7) & ~7;
    M2C_FIELD(&audioBuffers, s32 *, 0) = allocFromPool(size, &D_13ADC0, 0);
    M2C_FIELD(&audioBuffers, s32 *, 4) = allocFromPool(size, &D_13ADC0, 0);
    audioBufferSize = size;
    audioBufferWantedSize = size;
    audioBufferIndex = 0;
    resetAudioBufferCursors();
    audioBuffersReady = 1;
}
