/* identical to func_8006ADC0 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010CD30 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80052B10 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010CD30 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8012D960_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C5D0 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800761B0 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C530 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010CD30 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074B90 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A440 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026D30 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075FC0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80016660 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800709B0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8010CD30 in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 func_8010B430();
s32 func_8010B450(s32);
extern s32 D_800C03C0;

/* Clears the given interrupt bits in the global interrupt mask (keeping bits
 * 0x401 set), with interrupts disabled while the mask is changed. */
void func_8010CD30(s32 mask) {
    s32 saved;

    saved = func_8010B430();
    D_800C03C0 &= ~mask | 0x401;
    func_8010B450(saved);
}
