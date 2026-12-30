#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8010D374 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

s32 heapAllocBestFit(s32,  s32,  s32 *);
void releaseHeapBlock(void *);
s32 heapUseBlock(void *, s32, void *);
s32 resizeHeapBlock(void *);

/* Resizes the heap block whose user pointer is ptr to size bytes. A null or -0x10 ptr allocates a new block; size 0 frees it. The block header is 0x20 bytes, with the block size at +0x18. */
s32 reallocHeapBlock(s32 ptr, s32 size, s32 *extra, s32 flags) {
    void *header;
    void *block;
    s32 delta;

    if (ptr == 0 || ptr == -0x10) {
        return heapAllocBestFit(0,  size,  extra);
    }
    if (ptr != 0 && size == 0) {
        if (ptr != -0x10 && ptr != 0) {
            releaseHeapBlock((void *)(ptr - 0x20));
            return 0;
        }
        return 0;
    }
    header = (void *)(ptr - 0x20);
    block = header;
    delta = size - M2C_FIELD(header, s32 *, 0x18);
    if (delta < 0) {
        return heapUseBlock(block, size, block);
    }
    return (delta <= 0) ? ptr : resizeHeapBlock(block);
}
