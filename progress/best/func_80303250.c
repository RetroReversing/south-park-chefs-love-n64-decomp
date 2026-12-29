/* identical to func_8006AE10 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetGlobalIntMask in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303250 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80052AD0 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303250 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8012D9B0_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C590 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContInit in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C4F0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303250 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074BE0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A490 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026D80 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076010 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80016620 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070B90 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FB3E0 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80303250 in V-RALLY-PAL (matched), with its names changed by decompdecomp */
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

s32 func_80301870();                                /* extern */
M2C_UNK func_80301890(s32);                         /* extern */
extern s32 D_80303E20;

/* Adds mask to the global interrupt mask with interrupts disabled, then restores the previous interrupt state. */ void func_80303250(s32 mask) {
    s32 saved;

    saved = func_80301870();
    D_80303E20 |= mask;
    func_80301890(saved);
}
