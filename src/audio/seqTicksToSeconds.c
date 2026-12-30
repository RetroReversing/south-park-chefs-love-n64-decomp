#include "common.h"

/* adapted from similar verified C in func_801198CC in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alCSeqTicksToSec in Waialae Country Club (matched), with its names changed by decompdecomp */
/* identical to seqTicksToSeconds in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000FD90 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to seqTicksToSeconds in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to seqTicksToSeconds in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to seqTicksToSeconds in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80040580 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to seqTicksToSeconds in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Converts a tick count to seconds: ticks * tempo, divided by the sequence's ticks-per-quarter-note value times 1000000. */ f32 seqTicksToSeconds(void **seq, s32 ticks, u32 tempo)
{
 return ((f32)ticks * (f32)tempo) / ((f32)*(u32 *)((u8 *)*seq+0x40) * 1000000.0);
}
