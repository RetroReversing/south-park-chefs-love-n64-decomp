#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* Copies the 64-byte matrix at obj+0x20 to dst, 16 bytes per step. */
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

typedef struct { s32 w[4]; } __repair_words4;
void copyObjectMatrix(void *obj, u8 *dst) {
    s32 __repair_store_0;
    s32 __repair_store_1;
    s32 __repair_store_2;
    s32 __repair_store_3;
    s32 end;
    u8 *src;

    do { src = M2C_FIELD(obj, M2C_UNK **, 0x20);
    end = src + 0x40; } while (0);
    loop_0: {
        *(__repair_words4 *) ((s8 *) dst + 0x0) = *(__repair_words4 *) ((s8 *) src + 0x0);
        src += 0x10;
        dst += 0x10;
    } if ((s32)src != (s32)end) { goto loop_0; }
}
