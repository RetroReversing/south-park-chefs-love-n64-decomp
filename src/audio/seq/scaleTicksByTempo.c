#include "common_local_source_1073741825016.h"

typedef struct { char pad[0x18]; s16 tempo; } SeqTiming;
/* Scales a tick delta by the timing's tempo field (times 1e6), divided by ticksPerBeat. Result is an unsigned 32-bit value. */ u32 scaleTicksByTempo(SeqTiming *timing, f32 deltaTicks, u32 ticksPerBeat) {
    return deltaTicks * (timing->tempo * 1000000.0) / ticksPerBeat;
}
