/* identical to osLeoDiskInit in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010BD50 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048970 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800257E0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010BD50 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085D00 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010BD50 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010BD50 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010BD50 in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005BB00 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010BD50 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010BD50 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010BD50 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern u8 D_800CA9FC[];
extern s32 D_800CAA04;
extern s32 D_800CAA08;
extern s32 D_800CAA6C;
extern s32 D_800C03EC;
s32 func_8010B380(void *, s32);
s32 func_8010B430(void);
void func_8010B450(s32);

void *func_8010BD50(void) {
    u8 *p = D_800CA9FC;
    s32 old;
    s32 v;

    p[0] = 2;
    D_800CAA04 = 0xA5000000;
    p[1] = 3;
    p[4] = 6;
    p[2] = 6;
    p[5] = 1;
    p[3] = 2;
    *(volatile s32 *)0xA4600024 = 3;
    *(volatile s32 *)0xA4600028 = 6;
    *(volatile s32 *)0xA460002C = 6;
    *(volatile s32 *)0xA4600030 = 2;
    D_800CAA08 = 0;
    func_8010B380(p + 0x10, 0x60);
    v = func_8010B430();
    old = D_800C03EC;
    D_800C03EC = (s32)(p - 4);
    D_800CAA6C = (s32)(p - 4);
    *(s32 *)(p - 4) = old;
    func_8010B450(v);
    return p - 4;
}
