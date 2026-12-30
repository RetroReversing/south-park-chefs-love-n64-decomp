#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8006E0B4 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800714E8 in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EB48 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090A48 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800170A8 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002A9C8 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80034158 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80006D38 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800F3268 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800991F8 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002F238 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800364D8 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

extern void *synthDrvr;

/* Pushes node onto the singly linked list whose head is stored at synthDrvr+0x2C. */ void pushSynthDrvrNode(M2C_UNK *node) {
    void *__repair_link_base;

    __repair_link_base = synthDrvr;
    *node = M2C_FIELD(__repair_link_base, M2C_UNK **, 0x2C);
    M2C_FIELD(__repair_link_base, M2C_UNK **, 0x2C) = node;
}

