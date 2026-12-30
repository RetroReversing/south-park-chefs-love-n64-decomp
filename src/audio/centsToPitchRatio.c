#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
/* Returns 2^(cents/1200) by repeated squaring of the one-cent ratio (its inverse for negative cents). */ f32 centsToPitchRatio(s32 cents) { f32 ratio = *(f32 *)0x13B710; f32 centStep = *(f32 *)0x13B714; s32 lowBit; if (cents < 0) { centStep = *(f32 *)0x13B718; cents = -cents; } if (cents) { lowBit = cents & 1; do { cents >>= 1; if (lowBit) ratio *= centStep; centStep *= centStep; lowBit = cents & 1; } while (cents); } return ratio; }
