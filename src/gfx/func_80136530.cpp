#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif
extern M2C_UNK spriteX;
extern M2C_UNK spriteY;
extern M2C_UNK spriteZ;
extern M2C_UNK spriteTimer;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDma1p
#define gDma1p(pkt, c, s, l, p) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL((c), 24, 8) | _SHIFTL((p), 16, 8) | _SHIFTL((l), 0, 16)); _g->words.w1 = (unsigned int)(s); }
#endif
#ifndef gSPDisplayList
#define gSPDisplayList(pkt, dl) gDma1p(pkt, 0xDE, dl, 0, 0)
#endif
extern Gfx *gfxDlCursor;

typedef struct { unsigned char pad_0[48]; int field_30; int field_34; unsigned char pad_38[20]; int field_4C; } __repair_record_arg0;
typedef struct { short field_0; short field_2; short field_4; unsigned char pad_6[6]; int field_C; } __repair_record_temp_a2;
/* Steps a sprite: advances spriteTimer and the x, y, z position by one frame, clamps each to
 * the [loLimit, hiLimit] range, tracks its min and max, then calls the sprite's display list. */
void func_80136530(void *arg0, s32 arg1, s32 arg2) {
    f32 hiLimit;
    f32 loLimit;
    f32 timerNext;
    f32 posXNext;
    f32 posYNext;
    f32 posZNext;
    void *rec;
    f32 timerVal;
    s32 dlWord;

    loLimit = *(f32 *)0x13B9AC;
    s8 *entry = ((__repair_record_arg0*)arg0)->field_30 + (arg1 * 0x3C);
    rec = ((__repair_record_arg0*)arg0)->field_34 + ((M2C_FIELD(entry, s16 *, 0x18) + arg2) * 0x14);
    dlWord = ((__repair_record_arg0*)arg0)->field_4C + ((__repair_record_temp_a2*)rec)->field_C;
    timerNext = M2C_FIELD(&spriteTimer, f32 *, 0) + *(f32 *)0x13B9A8;
    M2C_FIELD(&spriteTimer, f32 *, 0) = timerNext;
    if (timerNext < loLimit) { M2C_FIELD(&spriteTimer, f32 *, 0) = loLimit; }
    timerVal = M2C_FIELD(&spriteTimer, f32 *, 0);
    hiLimit = *(f32 *)0x13B9B0;
    if (hiLimit < timerVal) { M2C_FIELD(&spriteTimer, f32 *, 0) = hiLimit; }
    if (M2C_FIELD(&spriteTimer, f32 *, 0) < M2C_FIELD(&spriteTimer, f32 *, 4)) { M2C_FIELD(&spriteTimer, f32 *, 4) = M2C_FIELD(&spriteTimer, f32 *, 0); }
    if (M2C_FIELD(&spriteTimer, f32 *, 8) < M2C_FIELD(&spriteTimer, f32 *, 0)) { M2C_FIELD(&spriteTimer, f32 *, 8) = M2C_FIELD(&spriteTimer, f32 *, 0); }
    posXNext = M2C_FIELD(&spriteX, f32 *, 0) + (f32) ((__repair_record_temp_a2*)rec)->field_0;
    M2C_FIELD(&spriteX, f32 *, 0) = posXNext;
    if (posXNext < loLimit) { M2C_FIELD(&spriteX, f32 *, 0) = loLimit; }
    if (hiLimit < M2C_FIELD(&spriteX, f32 *, 0)) { M2C_FIELD(&spriteX, f32 *, 0) = hiLimit; }
    if (M2C_FIELD(&spriteX, f32 *, 0) < M2C_FIELD(&spriteX, f32 *, 4)) { M2C_FIELD(&spriteX, f32 *, 4) = M2C_FIELD(&spriteX, f32 *, 0); }
    if (M2C_FIELD(&spriteX, f32 *, 8) < M2C_FIELD(&spriteX, f32 *, 0)) { M2C_FIELD(&spriteX, f32 *, 8) = M2C_FIELD(&spriteX, f32 *, 0); }
    posYNext = M2C_FIELD(&spriteY, f32 *, 0) + (f32) ((__repair_record_temp_a2*)rec)->field_2;
    M2C_FIELD(&spriteY, f32 *, 0) = posYNext;
    if (posYNext < loLimit) { M2C_FIELD(&spriteY, f32 *, 0) = loLimit; }
    if (hiLimit < M2C_FIELD(&spriteY, f32 *, 0)) { M2C_FIELD(&spriteY, f32 *, 0) = hiLimit; }
    if (M2C_FIELD(&spriteY, f32 *, 0) < M2C_FIELD(&spriteY, f32 *, 4)) { M2C_FIELD(&spriteY, f32 *, 4) = M2C_FIELD(&spriteY, f32 *, 0); }
    if (M2C_FIELD(&spriteY, f32 *, 8) < M2C_FIELD(&spriteY, f32 *, 0)) { M2C_FIELD(&spriteY, f32 *, 8) = M2C_FIELD(&spriteY, f32 *, 0); }
    posZNext = M2C_FIELD(&spriteZ, f32 *, 0) + (f32) ((__repair_record_temp_a2*)rec)->field_4;
    M2C_FIELD(&spriteZ, f32 *, 0) = posZNext;
    if (posZNext < loLimit) { M2C_FIELD(&spriteZ, f32 *, 0) = loLimit; }
    if (hiLimit < M2C_FIELD(&spriteZ, f32 *, 0)) { M2C_FIELD(&spriteZ, f32 *, 0) = hiLimit; }
    if (M2C_FIELD(&spriteZ, f32 *, 0) < M2C_FIELD(&spriteZ, f32 *, 4)) { M2C_FIELD(&spriteZ, f32 *, 4) = M2C_FIELD(&spriteZ, f32 *, 0); }
    if (M2C_FIELD(&spriteZ, f32 *, 8) < M2C_FIELD(&spriteZ, f32 *, 0)) { M2C_FIELD(&spriteZ, f32 *, 8) = M2C_FIELD(&spriteZ, f32 *, 0); }
    gSPDisplayList(gfxDlCursor++, dlWord);
}

