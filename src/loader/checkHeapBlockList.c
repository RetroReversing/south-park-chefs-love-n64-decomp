#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80101570 in NFL QBC 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D048 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

extern s32 heapBlockList;

/* Walks the heap block list and returns a nonzero error code describing the first inconsistent block (0 when the list is sound). */ s32 checkHeapBlockList(void) {
    s32 block;
    s32 errorCode;
    s32 align;
    void *temp_a0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;

    block = heapBlockList;
    errorCode = 0;
    if (block != 0) {
        align = block & 0xF;
loop_2:
        if (align != 0) {
            errorCode = 1;
        } else {
            temp_v0 = M2C_FIELD(block, M2C_UNK **, 8);
            if ((temp_v0 != NULL) && (M2C_FIELD(temp_v0, s32 *, 0xC) != block)) {
                errorCode = 2;
            } else {
                temp_v0_2 = M2C_FIELD(block, M2C_UNK **, 0xC);
                if ((temp_v0_2 != NULL) && (M2C_FIELD(temp_v0_2, s32 *, 8) != block)) {
                    errorCode = 3;
                } else if (M2C_FIELD(M2C_FIELD(block, M2C_UNK **, 0), s32 *, 4) != block) {
                    errorCode = 4;
                } else if (*M2C_FIELD(block, s32 **, 4) != block) {
                    errorCode = 5;
                } else {
                    temp_v0_3 = M2C_FIELD(block, M2C_UNK **, 8);
                    if ((temp_v0_3 != NULL) && ((u32) M2C_FIELD(temp_v0_3, u32 *, 0x10) <= (u32) M2C_FIELD(block, u32 *, 0x10))) {
                        errorCode = 8;
                    } else {
                        temp_v0_4 = M2C_FIELD(block, M2C_UNK **, 0xC);
                        if ((temp_v0_4 != NULL) && ((u32) M2C_FIELD(temp_v0_4, u32 *, 0x10) >= (u32) M2C_FIELD(block, u32 *, 0x10))) {
                            errorCode = 9;
                        } else if (M2C_FIELD(block, u16 *, 0x1C) != 0) {
                            temp_a0 = M2C_FIELD(block, M2C_UNK **, 8);
                            if ((temp_a0 != NULL) && (M2C_FIELD(temp_a0, u16 *, 0x1C) != 0) && ((M2C_FIELD(block, u32 *, 0x10) + M2C_FIELD(block, s32 *, 0x14)) == M2C_FIELD(temp_a0, u32 *, 0x10))) {
                                errorCode = 0xA;
                            } else if (M2C_FIELD(block, u32 *, 0x10) != block) {
                                errorCode = 0xB;
                            } else {
                                goto block_27;
                            }
                        } else {
block_27:
                            block = (s32) M2C_FIELD(block, M2C_UNK **, 8);
                            align = block & 0xF;
                            if (block != 0) {
                                goto loop_2;
                            }
                        }
                    }
                }
            }
        }
    }
    return errorCode;
}

