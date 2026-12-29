#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
void parseMidiEvent(MidiTrack *track, s16 *event);

/* Scans a MIDI track forward from its current position until endTick or the end-of-track event,
 * stores where that leaves off in state, then puts the track back as it was.
 * With endTick 0 it only resets state to the start of the track. */
void func_8012B578(MidiTrack *track, MidiTrackState *state, u32 endTick) {
    s32 savedPos;
    u16 eventStatus;
    u32 eventTick;
    u32 savedTick;
    s32 eventPos;
    u16 savedStatus;
    s16 event[8];

    if (endTick == 0) {
        s32 initial = track->start;
        state->lastStatus = 0;
        state->tick = 0;
        state->endTick = 0;
        if (track != NULL) {
            savedPos = *(s32 *)track;
        }
        state->pos = initial;
        return;
    }

    savedPos = track->pos;
    savedStatus = track->lastStatus;
    savedTick = track->tick;
    track->lastStatus = 0;
    track->tick = 0;
    track->pos = track->start;

    for (;;) {
        eventPos = track->pos;
        eventStatus = track->lastStatus;
        eventTick = track->tick;
        parseMidiEvent(track, event);
        if (event[0] == 4) {
            eventPos = track->pos;
            eventStatus = track->lastStatus;
            eventTick = track->tick;
            break;
        }
        if (track->tick >= endTick) {
            break;
        }
    }

    state->pos = eventPos;
    do {
        state->lastStatus = eventStatus;
        state->tick = eventTick;
    } while (0);
    state->endTick = track->tick;
    track->pos = savedPos;
    track->lastStatus = savedStatus;
    track->tick = savedTick;
}

