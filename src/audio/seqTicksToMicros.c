#include "common_local_source_1073741824968.h"

typedef struct { char pad[0x40]; u32 tempo; } SeqHeader;

/* Converts a tick count to microseconds: ticks * tempo * 1e6 / ticksPerBeat. The tempo is
 * read from the sequence header at 0x40. */
u32 seqTicksToMicros(SeqHeader **seq, f32 ticks, u32 ticksPerBeat) {
    return ticks * ((*seq)->tempo * 1000000.0) / ticksPerBeat;
}
