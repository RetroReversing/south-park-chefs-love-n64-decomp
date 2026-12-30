#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
s32 startSwayGroup(s16, f32, f32, f32, s32, f32); /* matched callee */
/* Starts a sway group at a position with full strength (1.0); the last argument is ignored. */ void startSwayGroupFullStrength(s16 swayType, f32 posX, f32 posY, f32 posZ, s8 unusedFlag) {
    startSwayGroup(swayType, posX, posY, posZ, (s32) unusedFlag, *(f32 *)0x13AF00);
}

