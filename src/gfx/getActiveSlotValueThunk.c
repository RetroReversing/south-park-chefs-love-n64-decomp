#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_800D8750 in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80072FB4 in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073514 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CBB8 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000E590 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A9504_code_8009BE14 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80003DF4 (matched), with its names changed by decompdecomp */
/* identical to func_800AB8B0 in POLARISSNOCROSS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FEEA0 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800F4498_program_800D4EF0_4 in MADDEN NFL 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80006820_program_80000400 (matched), with its names changed by decompdecomp */
/* identical to func_800E85DC in WWF War Zone (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80015E40 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8083C780_code_8083BDA0 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093F04 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802371C4_sectioned_overlay_29 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80009964 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80053840 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK getActiveSlotValue();                            /* extern */

/* Thunk that calls getActiveSlotValue and discards the result; reached through a function pointer or table, with no direct callers. */ void getActiveSlotValueThunk(void) {
    getActiveSlotValue();
}

