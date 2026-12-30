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

void mtxIdentity(void *); /* matched callee */
void getStoredPair(s32 *, s32 *); /* matched callee */
M2C_UNK clearVec3(void *);                      /* extern */
M2C_UNK memsetBytes(void *, M2C_UNK, M2C_UNK);    /* extern */

typedef struct {
    s32 m0;
    char pad4[0xC];
    s32 m10;
    char pad14[0x104];
    s32 m118;
    s32 m11C;
    s32 m120;
    s32 m124;
    f32 m128;
    f32 m12C;
    f32 m130;
    f32 m134;
    char pad138[0x8E];
    s16 m1C6;
} Rec_func_80116310_arg0;

/* Resets a grid record to defaults for a 160x120 screen, with a cell scale from the width/height ratio. */ void resetScreenGridRecord(void *record) {
    s32 screenW;
    s32 screenH;

    screenW = 0xA0;
    screenH = 0x78;
    getStoredPair(&screenW, &screenH);
    memsetBytes(record, 0, 0x1C8);
    clearVec3(record + 4);
    mtxIdentity(record + 0x14);
    (((Rec_func_80116310_arg0 *) record)->m10) = 0x1F4;
    (((Rec_func_80116310_arg0 *) record)->m118) = 0;
    (((Rec_func_80116310_arg0 *) record)->m11C) = 0;
    (((Rec_func_80116310_arg0 *) record)->m1C6) = 0xFF;
    (((Rec_func_80116310_arg0 *) record)->m0) = 0;
    (((Rec_func_80116310_arg0 *) record)->m120) = (s32) (screenW - 1);
    (((Rec_func_80116310_arg0 *) record)->m124) = (s32) (screenH - 1);
    {
      __typeof__(((f32) (((f32) screenW / (f32) screenH) * *(f32 *)0x13AEA8)) + 0) callArg = (f32) (((f32) screenW / (f32) screenH) * *(f32 *)0x13AEA8);
      (((Rec_func_80116310_arg0 *) record)->m12C) = *(f32 *)(f32 *)0x13AE9C;
      (((Rec_func_80116310_arg0 *) record)->m130) = *(f32 *)(f32 *)0x13AEA0;
      (((Rec_func_80116310_arg0 *) record)->m134) = *(f32 *)(f32 *)0x13AEA4;
      (((Rec_func_80116310_arg0 *) record)->m128) = callArg;
    }
}

