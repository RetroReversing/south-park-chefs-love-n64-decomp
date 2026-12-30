#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern s32 osTvType;
extern u8 D_800C5160[];
typedef struct { s16 key; s16 pad2; s8 v[6]; } Rec;
extern Rec *D_800C5130[];
void func_80123A28(s32);
void setScreenGridViMode(s32, s32, s32, s32);
typedef struct {
    s32 m0; char pad4[0x114]; s32 m118; char pad11C[0x50];
    s32 m16C; s32 m170; s32 m174; s32 m178; s32 m17C; s32 m180;
} VI;
extern VI screenGrid;
typedef struct { s16 m0; s16 m2; s16 m4; s16 m6; s16 m8; s16 mA; s16 mC; s16 mE; } Vtx16;
extern Vtx16 D_800D61D0;

/* Interpolates the screen grid parameters for a width/height pair from the TV-type table, then sets the grid viewport. */ void updateScreenGrid(s32 width, s32 height) {
    s32 maxHeight;
    s32 tableIndex;
    s32 i;
    Rec *table;
    Rec *loRec;
    Rec *hiRec;
    s32 keyCount;
    s32 loIdx;
    s32 hiIdx;
    f32 frac;

    maxHeight = 0xF0;
    if (osTvType == 0) {
        maxHeight = 0x100;
    }
    tableIndex = width >= 0x141;
    if (maxHeight < height) {
        tableIndex += 2;
    }
    if (osTvType == 0) {
        tableIndex += 4;
    }
    if (osTvType == 2) {
        tableIndex += 8;
    }
    hiIdx = loIdx = 0;
    screenGrid.m118 = D_800C5160[tableIndex];
    table = D_800C5130[tableIndex];
    screenGrid.m16C = 0;
    screenGrid.m170 = 0;
    screenGrid.m174 = 0;
    screenGrid.m178 = 0;
    screenGrid.m17C = 0;
    screenGrid.m180 = 0;
    for (i = 0; table[i].key != 0; i++) {
    }
    keyCount = i;
    if (screenGrid.m0 < table[0].key) {
        loIdx = hiIdx = 0;
    }
    if (screenGrid.m0 >= table[i - 1].key) {
        loIdx = hiIdx = i - 1;
    }
    for (i = 0; i < keyCount - 1; i++) {
        if (screenGrid.m0 >= table[i].key && screenGrid.m0 < table[i + 1].key) {
            loIdx = i;
            hiIdx = i + 1;
        }
    }
    if (hiIdx == loIdx) {
        frac = 0.0f;
    } else {
        frac = (f32)(screenGrid.m0 - table[loIdx].key) / (f32)(table[hiIdx].key - table[loIdx].key);
    }
    loRec = (Rec *)((s32)(loIdx * sizeof(Rec)) + (s32)table);
    hiRec = (Rec *)((s32)(hiIdx * sizeof(Rec)) + (s32)table);
    screenGrid.m16C = (s32)((f32)loRec->v[0] + frac * (f32)(hiRec->v[0] - loRec->v[0]));
    screenGrid.m170 = (s32)((f32)loRec->v[1] + frac * (f32)(hiRec->v[1] - loRec->v[1]));
    screenGrid.m174 = (s32)((f32)loRec->v[2] + frac * (f32)(hiRec->v[2] - loRec->v[2]));
    screenGrid.m178 = (s32)((f32)loRec->v[3] + frac * (f32)(hiRec->v[3] - loRec->v[3]));
    screenGrid.m17C = (s32)((f32)loRec->v[4] + frac * (f32)(hiRec->v[4] - loRec->v[4]) + *(f32 *)0x13B9BC);
    screenGrid.m180 = (s32)((f32)loRec->v[5] + frac * (f32)(hiRec->v[5] - loRec->v[5]) + *(f32 *)0x13B9BC);
    func_80123A28(1);
    setScreenGridViMode(0, 0, 0, 0);
    func_80123A28(1);
    D_800D61D0.m0 = width * 2;
    D_800D61D0.m2 = height * 2;
    D_800D61D0.m4 = 0x3FF;
    D_800D61D0.m6 = 0;
    D_800D61D0.m8 = width * 2;
    D_800D61D0.mA = height * 2;
    D_800D61D0.mC = 0;
    D_800D61D0.mE = 0;
}

