/* identical to func_80066F90 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047AB0 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80127680_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080300 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077100 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006E180 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800470A0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025080 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BB30 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001A9D0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80072C90 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osContStartReadData in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_800CFA78[];
extern u8 D_800CFAB8;
s32 func_8010CC00(s32, s32, s32);
void func_80121EBC(void);
void func_80121F28(void);
void __osPackReadData(void);
s32 __osSiRawStartDma(s32, void *);

/* Starts a controller read: if the last PIF command was not a button read, sends the
   packed command first and waits for the reply. Then starts the PIF read DMA and
   returns its result. Holds the PIF lock for the whole sequence. */
s32 osContStartReadData(s32 mq)
{
    s32 ret;

    func_80121EBC();
    if (D_800CFAB8 != 1) {
        __osPackReadData();
        __osSiRawStartDma(1, D_800CFA78);
        func_8010CC00(mq, 0, 1);
    }
    ret = __osSiRawStartDma(0, D_800CFA78);
    D_800CFAB8 = 1;
    func_80121F28();
    return ret;
}
