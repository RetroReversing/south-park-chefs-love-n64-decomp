#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80017330 in MORTAL KOMBAT 4 (matched), with its names changed by decompdecomp */
/* identical to func_80086820 in O.D.T (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001C430 in NHL 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80101E90 in NFL QBC '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80108D00 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to si_read_word in NFL QBC 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800139E0 in NFL BLITZ (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80003840 in NBA Live 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009B200 in GAUNTLET LEGENDS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSiRawReadIo in OFFROAD (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800275F0 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80000AB0 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80032710 in NASCAR 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80037D00 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSiRawReadIo in MK_MYTHOLOGIES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064780 in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E840 in MISSION IMPOSSIBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80056F20 in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCartRomInit in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80008650 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80139ED8 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D2D0 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D960 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004DA10 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80280B78 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FE50 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069270 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80062420 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076060 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80127310_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070A70 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098240_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046FA0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020850 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802BAF90 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800706F0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803D6170 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800935E0 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8016E040 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800309C0 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082490 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A9D80 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800762B0 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080020 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A0E0 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK osAssertFail(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
s32 siIsBusy();                                /* extern */
extern M2C_UNK D_80303FD8;
extern M2C_UNK D_80303FDC;
extern M2C_UNK D_A0000000;

/* Reads one word from a PIF/SI device address once the SI controller is idle; returns -1 if it is busy. */ s32 osSiRawReadIo(s32 devAddr, s32 *data) {
    

    if (devAddr & 3) {
        osAssertFail(&D_80303FD8, &D_80303FDC, 0x33);
    }
    if (data == NULL) {
        osAssertFail(&D_80303FD8, &D_80303FDC, 0x34);
    }
    if (siIsBusy() != 0) {
        return -1;
    }
    *data = *(s32 *)(devAddr | 0xA0000000);
    return 0;
}

