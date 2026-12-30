#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 trackNextDelta(void *, s32 *); /* matched callee */
M2C_UNK alEvtqPostEvent(void *, s16 *, s32);          /* extern */
s32 midiTrackTick(void *);                          /* extern */
M2C_UNK midiTrackRestore(void *, s32);                 /* extern */

/* Queues the sequence player's next event. When the track's next event lies at or past the
 * loop end, the track is rewound to the loop start first (while loops remain), then a timed
 * event is posted to the player's queue. */
void seqpQueueNextEvent(SeqPlayer *seqp) {
    s32 delta;
    s16 event[8];
    s32 loopCount;
    void *track;

    track = seqp->track;
    if ((seqp->state == 1) && (track != NULL) && (trackNextDelta(track, &delta) & 0xFF)) {
        if ((seqp->loopCount != 0) && ((midiTrackTick(track) + delta) >= seqp->loop->endTick)) {
            midiTrackRestore(track, seqp->loopStart);
            loopCount = seqp->loopCount;
            if (loopCount != -1) {
                seqp->loopCount = (s32) (loopCount - 1);
            }
        }
        event[0] = 0;
        alEvtqPostEvent(seqp->eventQueue, event, delta * seqp->tempo);
    }
}

