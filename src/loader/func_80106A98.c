#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80100760 in NFL QBC 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010BF10 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

extern s8 gPendingFlag;
extern s8 D_800C0361;
extern s32 heapBlockList;
extern M2C_UNK heapBins;
extern M2C_UNK heapBinSentinels;
extern M2C_UNK heapTagLists;
extern M2C_UNK D_800C8308;
extern s32 slotFlagTable;
extern s32 heapTagUsed;
extern s32 heapAllocCount;
extern s32 gInvalidHandle;
extern s32 heapMinBlockSize;

/* Empties the heap's allocation bins and free lists (each a sentinel pair linked to itself), sets the bin limits, and clears heapBlockList and the heap globals. */ void func_80106A98(void) {
    M2C_UNK *binHead;
    M2C_UNK *listHead;
    M2C_UNK *binSentinel;
    M2C_UNK *listSentinel;
    s32 *binFieldA;
    s32 *binFieldB;
    s32 index;

    index = 0;
    binHead = &D_800C8308;
    binSentinel = &heapTagLists;
    binFieldB = &heapTagUsed;
    binFieldA = &slotFlagTable;
    do {
        *binFieldA = 0;
        *binFieldB = 0;
        M2C_FIELD(binSentinel, M2C_UNK **, 0) = binHead;
        M2C_FIELD(binSentinel, s32 *, 4) = 0;
        M2C_FIELD(binHead, s32 *, 0) = 0;
        M2C_FIELD(binHead, M2C_UNK **, 4) = binSentinel;
        binHead += 2;
        binSentinel += 2;
        binFieldB += 1;
        index += 1;
        binFieldA += 1;
    } while (index < 8);
    slotFlagTable = 0x7FFFFFFF;
    index = 0;
    listHead = &heapBinSentinels;
    listSentinel = &heapBins;
    do {
        M2C_FIELD(listSentinel, M2C_UNK **, 0) = listHead;
        M2C_FIELD(listSentinel, s32 *, 4) = 0;
        M2C_FIELD(listHead, s32 *, 0) = 0;
        M2C_FIELD(listHead, M2C_UNK **, 4) = listSentinel;
        listHead += 2;
        index += 1;
        listSentinel += 2;
    } while (index < 0x15);
    heapMinBlockSize = 0x20;
    heapBlockList = 0;
    heapAllocCount = 0;
    gInvalidHandle = 0;
    gPendingFlag = 1;
    D_800C0361 = 1;
}

