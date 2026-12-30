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

s32 seqNextDelta(s32, s32 *);                      /* extern */
M2C_UNK alEvtqPostEvent(void *, s16 *, s32);          /* extern */

/* Queues the next event of a sequence player: if it is playing and its track has a next event,
 * posts that event to the player's queue after its delta, scaled by the player's tempo. */
void seqScheduleNextEvent(SeqPlayer *player) {
    s32 delta;
    s16 event[8];
    s32 track;

    if (player->state == 1) {
        track = (s32)player->track;
        if ((track != 0) && (seqNextDelta(track, &delta) & 0xFF)) {
            event[0] = 0;
            alEvtqPostEvent(player->eventQueue, event, delta * player->tempo);
        }
    }
}
