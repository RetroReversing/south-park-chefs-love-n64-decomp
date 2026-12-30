#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8013818C in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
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

void * getPoolSlotMap(void); /* matched callee */
s32 allocFromPool(s32, M2C_UNK *, M2C_UNK);         /* extern */
M2C_UNK memsetBytes(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 getPoolTable();                                /* extern */
M2C_UNK updateScreenGrid(s32, s32);                    /* extern */
extern M2C_UNK gridHeap;
extern s32 osTvType;
extern s32 gfxUcodeText;
extern s32 gfxUcodeData;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    char pad1C[0x4];
    s32 m20;
    char pad24[0x6C];
    s32 m90;
    char pad94[0x74];
    s32 m108;
} Rec_func_8013818C_D_8006E898;
extern Rec_func_8013818C_D_8006E898 screenGrid;
typedef struct {
    char pad0[0x14];
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_func_8013818C_temp_s6;

/* Resets screenGrid for a cols x rows grid, loads its timing values from the tables, and allocates the cell and buffer blocks from gridHeap. */ void initScreenGridState(s32 cols, s32 rows, s32 cellBytes, s32 useAltTable, s32 paramA, s32 paramB) {
    s32 tableBase;
    void *tableRec;

    tableBase = getPoolTable();
    tableRec = getPoolSlotMap();
    memsetBytes(&screenGrid, 0, 0x188);
    screenGrid.m0 = cols;
    screenGrid.m4 = rows;
    screenGrid.mC = cellBytes;
    updateScreenGrid(cols, rows);
    screenGrid.m90 = (s32) *(s32 *)(((((Rec_func_8013818C_temp_s6 *) tableRec)->m18) * 8) + tableBase);
    screenGrid.m108 = (s32) *(s32 *)(((((Rec_func_8013818C_temp_s6 *) tableRec)->m1C) * 8) + tableBase);
    if (useAltTable != 0) {
        screenGrid.m18 = (s32) *(s32 *)(((((Rec_func_8013818C_temp_s6 *) tableRec)->m14) * 8) + tableBase);
    } else {
        screenGrid.m18 = 0;
    }
    gfxUcodeText = paramA;
    gfxUcodeData = paramB;
    screenGrid.m8 = allocFromPool(screenGrid.mC, &gridHeap, 0);
    screenGrid.m10 = allocFromPool(0x400, &gridHeap, 0);
    screenGrid.m14 = allocFromPool(0xC00, &gridHeap, 0);
    if (osTvType == 0) {
        screenGrid.m20 = 0x32;
    } else {
        screenGrid.m20 = 0x3C;
    }
}

