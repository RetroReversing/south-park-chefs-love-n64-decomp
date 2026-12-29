#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8003D468 in NFL BLITZ 2001 (matched), with its names changed by decompdecomp */
/* identical to storeByteRmw in NFL BLITZ SPECIAL ED (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80083C74 in READY 2 RUMBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80106918 in NBA JAM 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000CD18 in WCW BACKSTAGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051408 in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80000C18 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800989E8 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803DC688_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80164CA8 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80030498 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80103398 in Frogger2 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8010CCB0 in Glover (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80078EC0 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8000C230 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* identical to piWriteByte in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK piWaitIdleStoreWord(s32, s32);                    /* extern */
s32 readRomWord(s32);                             /* extern */

/* Writes one byte at addr by read-modify-writing the aligned 32-bit word that contains it (big-endian byte lane). */ void func_80108FFC(s32 addr, u8 value) {
    s32 shift;

    shift = (~addr & 3) * 8;
    addr &= ~3;
    piWaitIdleStoreWord(addr, (readRomWord(addr) & ~(0xFF << shift)) | (value << shift));
}

