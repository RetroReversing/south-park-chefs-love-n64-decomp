/* identical to alSynAddPlayer in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076930 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020E50 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069EE0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B2EE0 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803CEBD0 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E900 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018E510 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080FA0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B8A78 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80008980 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_8010CF60(s32);                             /* extern */

void alSynAddPlayer(void *arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = func_8010CF60(1);
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg1, M2C_UNK **, 0) = (void *) M2C_FIELD(arg0, M2C_UNK **, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = arg1;
    func_8010CF60(temp_v0);
}
