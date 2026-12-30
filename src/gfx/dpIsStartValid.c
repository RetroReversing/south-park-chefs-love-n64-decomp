#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8005E340 in PAPERBOY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B070 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076000 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A7FB0 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005ECE0 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097160 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CF00 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C25A0 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8029E650 in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Returns nonzero when the RDP START_VALID bit (0x100 of DPC_STATUS at 0xA410000C) is set. */ s32 dpIsStartValid(void) {
  u32 status;
  u32 startValid;
    status = *(volatile u32 *)0xA410000C;
    startValid = status & 0x100;
    return startValid != 0;
}

