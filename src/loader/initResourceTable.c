#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp32, tried by autopilot */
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

f64 getAudioElapsedSeconds(void); /* matched callee */
void getStoredPair(s32 *, s32 *); /* matched callee */
void setTextClipBounds(s32, s32); /* matched callee */
void initOverlayState(void); /* matched callee */
void initMsgState(void); /* matched callee */
void setResourceSlot(s32, s32, s32, s32); /* matched callee */
void *allocFromPool(s32, M2C_UNK *, M2C_UNK);       /* extern */
M2C_UNK memsetBytes(void *, M2C_UNK, s32);        /* extern */
extern M2C_UNK D_209BD8;
extern M2C_UNK D_209BE0;
extern M2C_UNK D_20A0CC;
extern M2C_UNK D_20A148;
extern M2C_UNK poolHeapRef;
extern void *gResourceTable;
extern s32 D_800D954C;
extern s32 D_800D9550;
extern s32 D_800D9554;
extern s32 D_800D955C;

/* Allocates and clears the global resource table: 64 keyed slots plus slotCount entries, and sets default timeout and mode values. */ void initResourceTable(s32 slotCount, s32 mode) {
    f64 timeScale;
    s32 *key;
    s32 tableBytes;
    s32 i;
    s32 emptyKey;
    void *table;
    void *entries;
    void *entry;

    getStoredPair(&D_800D9550, &D_800D9554);
    initOverlayState();
    setTextClipBounds(D_800D9550, D_800D9554);
    initMsgState();
    D_800D954C = 0;
    table = allocFromPool(0x53C, &poolHeapRef, 0);
    gResourceTable = table;
    memsetBytes(table, 0, 0x53C);
    i = 0;
    emptyKey = -1;
    key = gResourceTable + 0x1C;
    entry = gResourceTable + 0x28;
    M2C_FIELD(gResourceTable, s32 *, 0x10) = mode;
    M2C_FIELD(gResourceTable, s32 *, 0x14) = 0xFA0;
    __repair_rows: {
        M2C_FIELD(entry, s32 *, -4) = 0;
        *key = emptyKey;
        M2C_FIELD(entry, s32 *, -8) = 0;
        M2C_FIELD(entry, s32 *, 0) = 0;
        entry += 0x14;
        i += 1;
        key += 5;
    }
if (i < 0x40) goto __repair_rows;
    timeScale = getAudioElapsedSeconds() * *(f64 *)0x20A9C8;
    M2C_FIELD(gResourceTable, s32 *, 0x18) = slotCount;
    M2C_FIELD(gResourceTable, s32 *, 0x524) = (s32) timeScale;
    tableBytes = slotCount * 0x1C;
    entries = allocFromPool(tableBytes, &poolHeapRef, 0);
    M2C_FIELD(gResourceTable, M2C_UNK **, 0xC) = entries;
    memsetBytes(entries, 0, tableBytes);
    D_800D955C = 0;
    M2C_FIELD(gResourceTable, s32 *, 4) = -1;
    M2C_FIELD(gResourceTable, s32 *, 0x528) = -1;
    M2C_FIELD(gResourceTable, s32 *, 0x534) = 0;
    M2C_FIELD(gResourceTable, s32 *, 0x538) = 0;
    M2C_FIELD(gResourceTable, s32 *, 0x52C) = 1;
    setResourceSlot(9, (s32) &D_209BD8, (s32) &D_209BE0, 1);
    setResourceSlot(0xB, (s32) &D_20A0CC, (s32) &D_20A148, 1);
}

