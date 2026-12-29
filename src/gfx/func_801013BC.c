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

typedef struct ImageDesc {
    u8 pad0;
    u8 flags;           /* 0x01: bit 0 frees buf0, bit 1 frees buf1 (only if count > 0) */
    u8 pad2[0xE];
    s32 count;          /* 0x10 */
    s32 buf1;           /* 0x14 */
    s32 buf0;           /* 0x18 */
    u8 pad1C[0x4];
} ImageDesc;

void freeAllocation(s32);
M2C_UNK memsetBytes(void *, M2C_UNK, M2C_UNK);

/* Frees the buffers owned by an image descriptor according to its flags, then clears the descriptor's 0x20 bytes. */
void func_801013BC(ImageDesc *desc) {
    if (desc->flags & 1) {
        freeAllocation(desc->buf0);
    }
    if (desc->flags & 2) {
        if (desc->count > 0) {
            freeAllocation(desc->buf1);
        }
    }
    memsetBytes(desc, 0, 0x20);
}

