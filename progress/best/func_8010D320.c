/* identical to func_80061E40 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D320 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004D9B0 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D320 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80122C30_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085C20 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D320 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800799B0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D320 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CF90 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045F50 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001BBB0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800692C0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F750 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070E60 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D320 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8010D320 in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Remove thread from its queue. */
void func_8010D320(void **queue, void *thread) { void *cur = *queue; while (cur) { if (cur == thread) { *queue = *(void **)cur; return; } queue = cur; cur = *(void **)cur; } }
