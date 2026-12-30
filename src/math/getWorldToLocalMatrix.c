#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
void objAddPosition(void *, void *);

typedef struct { unsigned char pad_0[32]; int field_20; unsigned char pad_24[12]; int field_30; unsigned char pad_34[12]; int field_40; int field_44; int field_48; int field_4C; float field_50; unsigned char pad_54[370]; unsigned short field_1C6; } __repair_record_arg0;

/* Rebuilds the cached 4x4 matrix when its dirty flag (0x8) is set, then copies it to out. */
void getWorldToLocalMatrix(void *obj, void *out) {
    s32 *src;
    s32 *dst;
    s32 *srcEnd;
    s32 *outPtr;
    s32 *outEnd;
    s32 t0;
    s32 t1;
    s32 t2;
    s32 t3;

    if (((__repair_record_arg0*)obj)->field_1C6 & 8) {
        do { dst = (s32 *)((u8 *)obj + 0x94); } while (0);
        src = (s32 *)((u8 *)obj + 0x14);
        srcEnd = (s32 *)((u8 *)obj + 0x54);
        ((__repair_record_arg0*)obj)->field_44 = 0;
        ((__repair_record_arg0*)obj)->field_48 = 0;
        ((__repair_record_arg0*)obj)->field_4C = 0;
        ((__repair_record_arg0*)obj)->field_20 = 0;
        ((__repair_record_arg0*)obj)->field_30 = 0;
        ((__repair_record_arg0*)obj)->field_40 = 0;
        ((__repair_record_arg0*)obj)->field_50 = *(f32 *)0x13AEC4;
        loop_0: {
            t0 = src[0];
            t1 = src[1];
            t2 = src[2];
            t3 = src[3];
            dst[0] = t0;
            dst[1] = t1;
            dst[2] = t2;
            dst[3] = t3;
            /*__repair_update_run*/do { src += 4;
            dst += 4; } while (0);
        } if (src != srcEnd) { goto loop_0; }
        objAddPosition((u8 *)obj + 0x94, (u8 *)obj + 4);
        ((__repair_record_arg0*)obj)->field_1C6 &= 0xFFF7;
    }
    outPtr = (s32 *)out;
    src = (s32 *)((u8 *)obj + 0x94);
    outEnd = (s32 *)((u8 *)obj + 0xD4);
    do {
        t0 = src[0];
        t1 = src[1];
        t2 = src[2];
        t3 = src[3];
        outPtr[0] = t0;
        outPtr[1] = t1;
        outPtr[2] = t2;
        { s32 *__fence_var_a1; do { __fence_var_a1 = outPtr; } while (0); __fence_var_a1[3] = t3; }
        src += 4;
        outPtr += 4;
    } while (src != outEnd);
}
