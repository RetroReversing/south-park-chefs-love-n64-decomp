#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x14];
    f32 scale;
} TempoTrack;

/* Recomputes the player's tempo from the new scale: the scale times the track's own tempo factor, or a fixed default of 0x1E8 when no track is attached. */
void seqpUpdateTempo(SeqPlayer *player, f32 scale) {
    void *track = player->track;

    if (track != NULL) {
        f32 trackScale = ((TempoTrack *)track)->scale;
        player->tempo = (s32)(scale * trackScale);
    } else {
        player->tempo = 0x1E8;
    }
}
