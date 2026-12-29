#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8011F750 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013A5E8 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

s32 audioAccountBytes(M2C_UNK);
M2C_UNK guMtxF2L(void *, s32);
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *gfxDlCursor;
extern M2C_UNK blankBlock64;

typedef struct { s32 w[4]; } Chunk_func_8013A5E8;

/* Copies the float matrix into the static cache, converts it to fixed point in a pool buffer, and queues a G_MTX load of that buffer */ void func_8011331C(u8 *mtx) {
    u8 *from;
    u8 *to;
    u8 *fromEnd;
    s32 fixedMtx;

    to = (u8 *)&blankBlock64;
    from = mtx;
    fromEnd = mtx + 0x40;
    do {
        *(Chunk_func_8013A5E8 *)to = *(Chunk_func_8013A5E8 *)from;
        from += 0x10;
        to += 0x10;
    } while (from != fromEnd);
    fixedMtx = audioAccountBytes(0x40);
    guMtxF2L(mtx, fixedMtx);
    gRawWords(gfxDlCursor++, 0xDA380007, fixedMtx);
}

