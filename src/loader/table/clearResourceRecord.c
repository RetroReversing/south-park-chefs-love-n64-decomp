#include "decompdecomp_sync_f548e9df0d738c221d9f.h"
#line 1 "func.c"
typedef struct { s32 w0; u16 h4; u16 h6; } Rec;
typedef struct { char pad[0x268]; Rec *m268; } Base;
extern Base D_800D9298;
extern void func_80204EEC(s32);
/* Zeroes the record at index i in gOverlayState's table, then releases that resource entry. */ void clearResourceRecord(s32 i) {
    D_800D9298.m268[i].h4 = 0;
    D_800D9298.m268[i].w0 = 0;
    func_80204EEC(i);
}

