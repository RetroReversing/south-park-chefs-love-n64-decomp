#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80141E2C in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80116AA4 in NFL QBC 2000 (matched), with its names changed by decompdecomp */
/* identical to func_8028F89C_code_802892D8 in Turok 2: Seeds of Ev (matched), with its names changed by decompdecomp */
/* identical to func_8010A5D0 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to func_80119B38 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

/* Copies a state block from src to dst: three header words, then 16 rows of words and two bytes each. */ void copyStateSnapshot(void *src, void *dst) {
    s32 srcWord;
    s32 rowIndex;
    void *dstRowBase;
    void *srcRowBase;
    void *dstRow;
    void *srcRow;

    M2C_FIELD(dst, s32 *, 0) = (s32) M2C_FIELD(src, s32 *, 4);
    rowIndex = 0;
    M2C_FIELD(dst, s32 *, 4) = (s32) M2C_FIELD(src, s32 *, 0xC);
    M2C_FIELD(dst, s32 *, 8) = (s32) M2C_FIELD(src, s32 *, 0x10);
    srcRow = src;
    dstRow = dst;
    __repair_rows: {
        M2C_FIELD(dstRow, s32 *, 0xC) = (s32) M2C_FIELD(srcRow, s32 *, 0x18);
        dstRowBase = dst + rowIndex;
        M2C_FIELD(dstRow, s32 *, 0x4C) = (s32) M2C_FIELD(srcRow, s32 *, 0x58);
        srcRowBase = src + rowIndex;
        M2C_FIELD(dstRowBase, u8 *, 0x8C) = (u8) M2C_FIELD(srcRowBase, u8 *, 0x98);
        M2C_FIELD(dstRowBase, u8 *, 0x9C) = (u8) M2C_FIELD(srcRowBase, u8 *, 0xA8);
        srcWord = M2C_FIELD(srcRow, s32 *, 0xB8);
        rowIndex += 1;
        srcRow += 4;
        M2C_FIELD(dstRow, s32 *, 0xAC) = srcWord;
        dstRow += 4;
    }
    if (rowIndex < 0x10) goto __repair_rows;
}

