/* identical to func_80069150 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osViInit in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osViInit in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80054020 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osViInit in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osViInit in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086300 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076560 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E4A0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osViInit in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800719D0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A700 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020C20 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073410 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FD80 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069820 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osViInit in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osViInit in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osViInit in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80038E20 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E5C0 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069FD0 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800274D0 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80196CF0 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osViInit in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088620 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ADB90 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076190 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osViInit in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osViInit in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osViInit in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80109380 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80062290 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B9D90 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800743F0 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80028890 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C880 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D620 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045390 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011520 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074910 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047E30 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonSetBreak in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003BC40 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003B560 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to initViManagerContexts in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003F210 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 unk0; s32 unk4; } R8;
typedef struct { s16 unk0; s16 pad2; s32 pad4; R8 *unk8; s32 unkC; } V;
extern s32 D_80000300;
extern u8 D_800C42F8[];
extern s16 D_800C42FA;
extern s32 D_800C42FC;
extern s16 D_800C432A;
extern s32 D_800C432C;
extern V *D_800C4330;
extern u8 *D_800C4358;
extern V *D_800C435C;
extern u8 D_800C4408[];
extern u8 D_800C4368[];
extern u8 D_800C43B8[];
extern s32 func_80123C88(void);
extern void func_8010B380(void *, s32);

/* Zeroes the VI context buffer, picks the per-TV-type context table, and resets the VI controller. */ void __osViInit(void) {
    func_8010B380(D_800C42F8, 0x60);
    D_800C4358 = D_800C42F8;
    D_800C435C = (V *)(D_800C42F8 + 0x30);
    D_800C432A = 1;
    D_800C42FA = 1;
    D_800C432C = 0x80000000;
    D_800C42FC = 0x80000000;
    if (D_80000300 == 0) {
        D_800C4330 = (V *)D_800C4408;
    } else if (D_80000300 == 2) {
        D_800C4330 = (V *)D_800C4368;
    } else {
        D_800C4330 = (V *)D_800C43B8;
    }
    D_800C435C->unk0 = 0x20;
    D_800C435C->unkC = D_800C435C->unk8->unk4;
    while (*(volatile u32 *)0xA4400010 >= 0xB) {}
    *(volatile u32 *)0xA4400000 = 0;
    func_80123C88();
}
