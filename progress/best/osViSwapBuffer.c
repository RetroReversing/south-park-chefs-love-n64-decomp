/* identical to func_800663E0 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004E5C0 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80126F70_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800869C0 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007A5B0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006D670 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046C00 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024BB0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006AD20 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802BA7F0 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020440 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803D5950 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80072400 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in viSetSwapBuffer in V-RALLY-PAL (matched), with its names changed by decompdecomp */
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

s32 func_8010B430();                                /* extern */
M2C_UNK func_8010B450(s32);                         /* extern */
extern void *D_800C435C;

/* Points the current VI context at a new framebuffer and sets flag 0x10 in its control word, with interrupts masked meanwhile. */ void osViSwapBuffer(s32 framebuffer) {
    s32 int_state;

    int_state = func_8010B430();
    M2C_FIELD(D_800C435C, s32 *, 4) = framebuffer;
    M2C_FIELD(D_800C435C, u16 *, 0) = (u16) (M2C_FIELD(D_800C435C, u16 *, 0) | 0x10);
    func_8010B450(int_state);
}
