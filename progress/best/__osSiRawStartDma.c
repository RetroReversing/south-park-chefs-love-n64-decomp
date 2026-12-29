/* identical to __osSiRawStartDma in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800766A0 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSiRawStartDma in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A840 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020790 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B9BE0 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069E90 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8029A080_code_802892D8 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088760 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ACEF0 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSiRawStartDma in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSiRawStartDma in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSiRawStartDma in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8029C638 in South Park (local match library) (matched), with its names changed by decompdecomp */
s32 func_8010D170(void) ;
                                                  
 

extern s32 D_800F62E0;
s32 func_8029DDA0(void *, s32, s32);

void func_8029C610(void) ;
                                     
 

extern s32 D_0013BC98;
extern s32 D_0013BC9C;
s32 func_8010C820(void *, void *, s32);
s32 func_8010D360(s32);
s32 osInvalDCache(s32, s32);
s32 func_8010D480(s32, s32);

s32 __osSiRawStartDma(s32 arg0, s32 arg1) {
    if (arg1 & 3) {
        func_8010C820(&D_0013BC98, &D_0013BC9C, 0x37);
    }
    if (func_8010D170() != 0) {
        return -1;
    }
    if (arg0 == 1) {
        func_8010D480(arg1, 0x40);
    }
    *(volatile s32 *)0xA4800000 = func_8010D360(arg1);
    if (arg0 == 0) {
        *(volatile s32 *)0xA4800004 = 0x1FC007C0;
    } else {
        *(volatile s32 *)0xA4800010 = 0x1FC007C0;
    }
    if (arg0 == 0) {
        osInvalDCache(arg1, 0x40);
    }
    return 0;
}

extern s32 D_800B3A80;
extern s32 D_800F62D8;
s32 func_8029D588(void *, void *, s32);
s32 func_8029DC78(void *, void *, s32);

void func_8029C5A4(void) ;
             

                          
                       
                                                            
                                         
     
                                         
 
