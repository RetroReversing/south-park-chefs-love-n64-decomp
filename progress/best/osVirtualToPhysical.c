/* identical to osVirtualToPhysical in I.S.S.98 (matched), with its names changed by decompdecomp */
/* identical to func_8010D360 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D360 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D360 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000EE50 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8010D3C0();                                /* extern */

s32 func_8010D360(s32 arg0) {
    if (((u32)arg0 - 0x80000000U) <= 0x1FFFFFFFU) {
        return arg0 & 0x1FFFFFFF;
    }
    if (((u32)arg0 + 0x60000000U) <= 0x1FFFFFFFU) {
        return arg0 & 0x1FFFFFFF;
    }
    return func_8010D3C0(arg0);
}
