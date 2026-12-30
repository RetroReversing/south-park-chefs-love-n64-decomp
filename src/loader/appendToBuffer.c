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

s32 copyChunk(s32, s32, s32); /* matched callee */
s32 allocFromPool(u32, M2C_UNK *, M2C_UNK);         /* extern */
s32 reallocHeapBlock(s32, u32, M2C_UNK *, M2C_UNK);    /* extern */
extern M2C_UNK poolHeapRef;

/* Appends size bytes from src to the growable buffer, allocating it on first use and growing it when the used length passes the capacity. */ void appendToBuffer(void *buf, s32 src, u32 size) {
    u32 newLength;

    if (M2C_FIELD(buf, s32 *, 0) == 0) {
        M2C_FIELD(buf, s32 *, 0) = allocFromPool(size, &poolHeapRef, 0);
        M2C_FIELD(buf, s32 *, 0xC) = 0;
        M2C_FIELD(buf, u32 *, 4) = size;
    }
    newLength = M2C_FIELD(buf, s32 *, 0xC) + size;
    if ((u32) M2C_FIELD(buf, u32 *, 4) < newLength) {
        M2C_FIELD(buf, s32 *, 0) = reallocHeapBlock(M2C_FIELD(buf, s32 *, 0), newLength, &poolHeapRef, 0);
        M2C_FIELD(buf, u32 *, 4) = (u32) (M2C_FIELD(buf, u32 *, 4) + size);
    }
    copyChunk(M2C_FIELD(buf, s32 *, 0) + M2C_FIELD(buf, s32 *, 0xC), src, (s32) size);
    M2C_FIELD(buf, s32 *, 0xC) = (s32) (M2C_FIELD(buf, s32 *, 0xC) + size);
}

