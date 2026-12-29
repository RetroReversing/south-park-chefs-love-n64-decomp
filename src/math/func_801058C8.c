#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef struct { f32 x, y, z; } F32x3;

/* Writes the cross product of the vectors a and b (both f32[3]) to out (a F32x3 at out+0). */
void func_801058C8(void *out, void *a, void *b) {
    f32 result[3];

    result[0] = (M2C_FIELD(a, f32 *, 4) * M2C_FIELD(b, f32 *, 8)) - (M2C_FIELD(a, f32 *, 8) * M2C_FIELD(b, f32 *, 4));
    result[1] = (M2C_FIELD(a, f32 *, 8) * M2C_FIELD(b, f32 *, 0)) - (M2C_FIELD(a, f32 *, 0) * M2C_FIELD(b, f32 *, 8));
    result[2] = (M2C_FIELD(a, f32 *, 0) * M2C_FIELD(b, f32 *, 4)) - (M2C_FIELD(a, f32 *, 4) * M2C_FIELD(b, f32 *, 0));
    *(F32x3 *)((char *)(out) + 0x0) = *(F32x3 *)&result[0];
}

