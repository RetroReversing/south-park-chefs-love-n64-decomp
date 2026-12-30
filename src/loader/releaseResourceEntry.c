#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80202420 in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK freeImageDescTail(s32, void *);                 /* extern */

typedef struct {
    char pad0[0x260];
    s32 m260;
    char pad264[0x4];
    s32 m268;
} Rec_func_80202420_D_8006EC90;
extern Rec_func_80202420_D_8006EC90 gOverlayState;
typedef struct {
    s32 m0;
    s16 m4;
} Rec_func_80202420_temp_a1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80202420_temp_a0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80202420_temp_v0;

/* Drops one reference to resource entry entryIndex; when the last reference goes, it releases the loaded resource and clears the slot. */ void releaseResourceEntry(s32 entryIndex) {
int __repair_literal;

    s32 descOffset;
    s32 refOffset;
    void *descEntry;
    void *refEntry;
    void *flagEntry;
__repair_literal = 8;


    refOffset = entryIndex * __repair_literal;
    refEntry = refOffset + gOverlayState.m268;
    if ((((Rec_func_80202420_temp_a1 *) refEntry)->m0) != -1) {
        if ((((Rec_func_80202420_temp_a1 *) refEntry)->m4) > 0) {
            (((Rec_func_80202420_temp_a1 *) refEntry)->m4) = (s16) ((u16) (((Rec_func_80202420_temp_a1 *) refEntry)->m4) - 1);
            return;
        }
        descOffset = entryIndex * 0x1C;
        descEntry = descOffset + gOverlayState.m260;
        if ((((Rec_func_80202420_temp_a0 *) descEntry)->m4) & 1) {
            freeImageDescTail((((Rec_func_80202420_temp_a0 *) descEntry)->m0), refEntry);
            flagEntry = descOffset + gOverlayState.m260;
            (((Rec_func_80202420_temp_v0 *) flagEntry)->m4) = (s32) ((((Rec_func_80202420_temp_v0 *) flagEntry)->m4) & ~1);
        }
        *(s32 *)(refOffset + gOverlayState.m268) = 0;
    }
}

