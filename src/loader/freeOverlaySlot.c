#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* Partial candidate from function #747324309585 in project #174; rechecked locally. */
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

M2C_UNK freeAllocation(s32);
M2C_UNK freeImageDescTail(void *);
extern s32 gFontTable;

typedef struct {
    char pad0[0x278];
    s32 m278;
} Rec_func_80202A8C_D_8006EC90;
extern Rec_func_80202A8C_D_8006EC90 gOverlayState;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80202A8C_var_s0;

/* Frees one overlay slot: releases every active record in its lists, then frees its allocation and clears its pointer tables. */ void freeOverlaySlot(s32 slot) {
    s32 allocPtr;
    s32 slotOffset;
    s32 entryOffset;
    s32 listIdx;
    s32 recIdx;
    u8 *rec;

    allocPtr = slot * 8;
    listIdx = 0;
    if (M2C_FIELD(M2C_FIELD(((slot * 0x49C) + gOverlayState.m278), M2C_UNK **, 0x48C), s16 *, 0xE) > 0) {
        do {
            recIdx = 0;
            rec = *(s32 *)((listIdx * 4) + M2C_FIELD((((((((allocPtr + slot) * 4) + slot) * 8) - slot) * 4) + gOverlayState.m278), s32 *, 0x484));
loop_3:
            if ((((Rec_func_80202A8C_var_s0 *) rec)->m8) & 1) {
                freeImageDescTail(rec + 0xC);
                (((Rec_func_80202A8C_var_s0 *) rec)->m8) = (u16) ((((Rec_func_80202A8C_var_s0 *) rec)->m8) & 0xFFFE);
            }
            recIdx += 1;
            rec += 0x2C;
            if (recIdx < 0x60) {
                goto loop_3;
            }
            allocPtr = slot * 8;
            listIdx += 1;
        } while (listIdx < M2C_FIELD(M2C_FIELD(((slot * 0x49C) + gOverlayState.m278), M2C_UNK **, 0x48C), s16 *, 0xE));
    }
    {
        s32 m = gOverlayState.m278;
        (void)&slotOffset;
        slotOffset = slot * 0x49C;
        allocPtr = M2C_FIELD((slotOffset + m), s32 *, 0x304);
    }
    if (allocPtr != 0) {
        listIdx = 0;
        freeAllocation(allocPtr);
        M2C_FIELD((slotOffset + gOverlayState.m278), s32 *, 0x304) = 0;
        do {
            entryOffset = listIdx * 4;
            listIdx += 1;
            M2C_FIELD((slotOffset + gOverlayState.m278 + entryOffset), s32 *, 0x304) = 0;
        } while (listIdx < 0x60);
    }
    *(s32 *)((slot * 0x49C) + gFontTable) = 0;
}

