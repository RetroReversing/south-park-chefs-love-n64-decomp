#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* Converts a tick delta to seconds: tempo (microseconds per quarter note) times ticks, divided by the header's ticks-per-quarter (at +0x18) times 1e6. Negative tick counts are read as unsigned 32-bit. */ /* Converts a tick delta to seconds: tempo (microseconds per quarter note) times ticks, divided by the header's ticks-per-quarter (at +0x18) and 1e6. Negative tick counts are read as unsigned 32-bit. */ f32 midiTicksToSeconds(void *header, s32 tempoUsec, s32 ticks) {
    f32 tempoF;
    f64 ticksF;
    f64 divisor;

    tempoF = (f32)tempoUsec;
    ticksF = (f64)ticks;
    if (ticks < 0) {
        ticksF += *(f64 *)0x13B698;
    }
    divisor = (f64)(f32)*(s16 *)((u8 *)header + 0x18) * *(f64 *)0x13B6A0;
    return (f32)((f64)(tempoF * (f32)ticksF) / divisor);
}

