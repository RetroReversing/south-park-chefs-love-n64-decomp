/* identical to func_80065B54 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047654 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FFC4 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800767F4 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024364 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069DA4 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B3B6C in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001A574 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803CF85C_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in _freePVoice in V-RALLY-PAL (matched), with its names changed by decompdecomp */
void alUnlink(void *node);
void alLink(void *node, void **head);

/* Unlinks a voice from its current list and pushes it onto the free list at pool+0x14. */
void _freePVoice(void *pool, void *voice) {
    alUnlink(voice);
    alLink(voice, (void **)((s8 *)pool + 0x14));
}
