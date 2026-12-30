#ifndef DECOMP_MIPS_DEBUG_BREAK_CODES
#define DECOMP_MIPS_DEBUG_BREAK_CODES
#define __builtin_mips_debug_break_1() __asm__ volatile("break 1024" : : : "memory")
#endif
#include "common.h"

/* identical to func_800995BC in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800848BC in READY 2 RUMBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800017EC in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051FDC in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801074EC in NBA JAM 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E03C in NFL BLITZ SPECIAL ED (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80103F6C in Frogger2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to sendDdCommand in NFL BLITZ 2001 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803DD25C_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800821BC in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80055BFC in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #1163936138575 in project #271; rechecked locally. */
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

void piWaitIdleStoreWord(s32 *, s32); /* matched callee */
s32 readRomWord(s32 *); /* matched callee */
M2C_UNK spinDelay(M2C_UNK);                     /* extern */

/* Sends a 64DD ASIC command with three parameter words, waits for the drive to finish, then reads the status register. */ void sendDdCommand(s32 command, s32 param0, s32 param1, s32 param2) {
    piWaitIdleStoreWord((s32 *)0xB1FFFFE4, param0);
    piWaitIdleStoreWord((s32 *)0xB1FFFFE8, param1);
    piWaitIdleStoreWord((s32 *)0xB1FFFFEC, param2);
    piWaitIdleStoreWord((s32 *)0xB1FFFFE0, command);
    do {
        spinDelay(0x3E8);
        if (readRomWord((s32 *)0xB1FFFFF0) != 0) {
            __builtin_mips_debug_break_1();
        }
    } while (readRomWord((s32 *)0xB1FFFFE0) != 0);
    readRomWord((s32 *)0xB1FFFFDC);
}
