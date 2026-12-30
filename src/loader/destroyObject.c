#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
static __inline__ int __repair_inline(s32 a, s32 b) { return a < b; }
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

M2C_UNK freeAllocation(void *);                      /* extern */
M2C_UNK freePageAllocation(s32);                         /* extern */

/* Destroys an object: clears its 0x4 flag, releases the sub-allocations its type owns (type 4 uses freePageAllocation instead), then frees the object itself. */
void destroyObject(void *obj) {
    s32 type;

    M2C_FIELD(obj, u16 *, 0x16) = (u16) (M2C_FIELD(obj, u16 *, 0x16) & 0xFFFB);
    type = M2C_FIELD(obj, u8 *, 0x18);
    if (type != 4) {
        if (((s32) type >= 5) && ((s32) __repair_inline(type, 0x83)) && ((s32) type >= 0x81)) {
            freeAllocation(M2C_FIELD(obj, M2C_UNK **, 0xC));
            freeAllocation(M2C_FIELD(obj, M2C_UNK **, 0x20));
        }
    } else {
        freePageAllocation(M2C_FIELD(obj, s32 *, 0));
    }
    freeAllocation(obj);
}

