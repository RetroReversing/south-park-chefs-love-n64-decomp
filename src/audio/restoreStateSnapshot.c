#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80141DB8 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80116A30 in NFL QBC 2000 (matched), with its names changed by decompdecomp */
/* identical to func_803CA4E8 in Turok 2: Seeds of Ev (matched), with its names changed by decompdecomp */
/* identical to func_8010A55C in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to func_80119AC4 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alCSeqSetLoc in Forsaken (matched), with its names changed by decompdecomp */
/* identical to restoreStateSnapshot in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to restoreStateSnapshot in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to restoreStateSnapshot in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004093C in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to restoreStateSnapshot in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Restores a state block from snapshot (the inverse of copyStateSnapshot): three header words, then 16 rows of words and two bytes each. */ void restoreStateSnapshot(void *dst, void *snapshot) {
    s32 snapWord;
    s32 rowIndex;
    void *snapRowBase;
    void *dstRowBase;
    void *dstRow;
    void *snapRow;

    M2C_FIELD(dst, s32 *, 4) = (s32) M2C_FIELD(snapshot, s32 *, 0);
    rowIndex = 0;
    M2C_FIELD(dst, s32 *, 0xC) = (s32) M2C_FIELD(snapshot, s32 *, 4);
    M2C_FIELD(dst, s32 *, 0x10) = (s32) M2C_FIELD(snapshot, s32 *, 8);
    snapRow = snapshot;
    dstRow = dst;
    __repair_rows: {
        M2C_FIELD(dstRow, s32 *, 0x18) = (s32) M2C_FIELD(snapRow, s32 *, 0xC);
        snapRowBase = snapshot + rowIndex;
        M2C_FIELD(dstRow, s32 *, 0x58) = (s32) M2C_FIELD(snapRow, s32 *, 0x4C);
        dstRowBase = dst + rowIndex;
        M2C_FIELD(dstRowBase, u8 *, 0x98) = (u8) M2C_FIELD(snapRowBase, u8 *, 0x8C);
        M2C_FIELD(dstRowBase, u8 *, 0xA8) = (u8) M2C_FIELD(snapRowBase, u8 *, 0x9C);
        snapWord = M2C_FIELD(snapRow, s32 *, 0xAC);
        rowIndex += 1;
        snapRow += 4;
        M2C_FIELD(dstRow, s32 *, 0xB8) = snapWord;
        dstRow += 4;
    }
if (rowIndex < 0x10) goto __repair_rows;
}

