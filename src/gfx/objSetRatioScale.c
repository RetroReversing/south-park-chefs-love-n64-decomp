#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp32, tried by autopilot */
typedef struct {
    char pad0[0x128];
    f32 m128;
    char pad12C[0x9A];
    u16 m1C6;
} Rec_func_80116470_arg0;

/* Sets flag bits 0x13 at +0x1C6 of obj, then stores (num / den) times a float constant at +0x128. */ void objSetRatioScale(void *obj, s32 num, s32 den) {
    (((Rec_func_80116470_arg0 *) obj)->m1C6) = (u16) ((((Rec_func_80116470_arg0 *) obj)->m1C6) | 0x13);
    (((Rec_func_80116470_arg0 *) obj)->m128) = (f32) (((f32) num / (f32) den) * *(f32 *)0x13AEAC);
}

