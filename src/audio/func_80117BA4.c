#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_801282DC in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
void setSwayState(f32, f32, s32, s32, f32, f32); /* matched callee */
/* Forwards the sway amplitudes, steps and rates to setSwayState; the fifth and seventh arguments are ignored. */ void func_80117BA4(f32 ampA, f32 ampB, s32 stepA, s32 stepB, s32 unused4, f32 rateA, s32 unused6, f32 rateB) {
    setSwayState(ampA, ampB, stepA, stepB, rateA, rateB);
}

