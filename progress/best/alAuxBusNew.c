/* identical to func_80062920 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80044540 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800736E0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800274F0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070810 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B43E0 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80017460 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803D00D0_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800673F0 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alMainBusNew in Army Men Sarge (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

s32 func_8011A390();
extern s32 D_00119658;
extern s32 D_00119734;

void alAuxBusNew(void *arg0, s32 arg1, s32 arg2) {
    func_8011A390(arg0, &D_00119658, &D_00119734, 6);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}
