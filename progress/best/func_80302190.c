/* identical to osLeoDiskInit in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80302190 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048970 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800257E0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80302190 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085D00 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80302190 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80302190 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80302190 in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005BB00 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80302190 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80302190 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80302190 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern u8 D_803051C4[];
extern s32 D_803051CC;
extern s32 D_803051D0;
extern s32 D_80305234;
extern s32 D_80303E6C;
s32 func_80300DA0(void *, s32);
s32 func_80301870(void);
void func_80301890(s32);

void *func_80302190(void) {
    u8 *p = D_803051C4;
    s32 old;
    s32 v;

    p[0] = 2;
    D_803051CC = 0xA5000000;
    p[1] = 3;
    p[4] = 6;
    p[2] = 6;
    p[5] = 1;
    p[3] = 2;
    *(volatile s32 *)0xA4600024 = 3;
    *(volatile s32 *)0xA4600028 = 6;
    *(volatile s32 *)0xA460002C = 6;
    *(volatile s32 *)0xA4600030 = 2;
    D_803051D0 = 0;
    func_80300DA0(p + 0x10, 0x60);
    v = func_80301870();
    old = D_80303E6C;
    D_80303E6C = (s32)(p - 4);
    D_80305234 = (s32)(p - 4);
    *(s32 *)(p - 4) = old;
    func_80301890(v);
    return p - 4;
}
