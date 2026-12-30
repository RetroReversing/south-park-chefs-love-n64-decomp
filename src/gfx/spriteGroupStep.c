#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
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

void spriteMarkDirty(void);
M2C_UNK spriteEmitRenderState(void *, s32, s32);
M2C_UNK spriteStep(void *, s32, s32);
extern s32 D_800C5000;

/* Steps every sprite in one group of the sprite set: if the group is marked dirty, the render
 * state is flagged for re-emit first. Then, for each sprite in the group, its render state is
 * emitted and the sprite is advanced by one frame. */
void spriteGroupStep(void *sprites, s32 group) {
    s32 groupOffset;
    s32 i;

    if (D_800C5000 != 0) {
        spriteMarkDirty();
    }
    groupOffset = group * 0x3C;
    i = 0;
    if (M2C_FIELD((groupOffset + M2C_FIELD(sprites, s32 *, 0x30)), s16 *, 0x1A) > 0) {
        s32 temp_s3 = groupOffset;
        do {
            spriteEmitRenderState(sprites, group, i);
            spriteStep(sprites, group, i);
            i += 1;
        } while (i < M2C_FIELD((temp_s3 + M2C_FIELD(sprites, s32 *, 0x30)), s16 *, 0x1A));
    }
}
