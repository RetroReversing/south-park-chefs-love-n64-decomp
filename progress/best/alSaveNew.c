/* identical to func_800629D8 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800445F8 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007CFA8 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073798 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800275A8 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800708C8 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B44C8 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80017518 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803D01B8_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800674A8 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alSaveNew in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 func_8011A390(void *a0, void *fn2, void *fn3, s32 n4);
extern void *D_0011B360;
extern void *D_0011B460;

/* Sets up a save effect: attaches the D_0011B360/D_0011B460 filter, then clears word 0x14 and sets word 0x18 to 1. */ void alSaveNew(void *save) {
    func_8011A390(save, &D_0011B360, &D_0011B460, 3);
    *(s32 *)((s8 *)save + 0x14) = 0;
    *(s32 *)((s8 *)save + 0x18) = 1;
}
