#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80127958 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80124A88 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
s32 alSndpSetPitch(s32 *, f32);
void sndVoiceBindTableEntry(s16);
f32 unpackFloat16(s32);
f32 sampleCurve(f32);
extern char sndPlayer[];

#define FIELD(ptr, type, off) (*(type *)(((char *)(ptr)) + (off)))

/* Per-frame update of track arg0: waits out its hold count, steps its value toward the end point, and sets the voice pitch from the sampled curve. */ void updateTrackPitch(s32 arg0) {
    char *sndpBase;
    s32 entryOffset;
    s32 decreasing;
    void *track;
    void *curveTrack;
    void *voice;

    sndpBase = sndPlayer;
    voice = (entryOffset = arg0 * 0x88) + (sndPlayer + 0x8C);
    track = entryOffset + (sndPlayer + 0x80);
    curveTrack = entryOffset + (sndPlayer + 0xCC);
    if ((FIELD(track, s32, 0x7C) & 0xA) == 0xA) {
        if (FIELD(track, s16, 0x54) > 0) {
            FIELD(track, s16, 0x54) = (s16) ((u16) FIELD(track, s16, 0x54) - 1);
            return;
        }
        decreasing = 0;
        if (FIELD(track, f32, 0x5C) < 0.0f) {
            decreasing = 1;
        }
        if (decreasing != 0) {
            if (FIELD(track, f32, 0x58) < unpackFloat16(FIELD(curveTrack, s16, 4))) {
                goto block_9;
            }
        } else if (unpackFloat16(FIELD(curveTrack, s16, 4)) < FIELD(track, f32, 0x58)) {
block_9:
            FIELD(track, f32, 0x58) -= FIELD(track, f32, 0x5C);
            if (decreasing != 0) {
                if (unpackFloat16(FIELD(curveTrack, s16, 4)) < FIELD(track, f32, 0x58))
                {
                FIELD(track, f32, 0x58) = unpackFloat16(FIELD(curveTrack, s16, 4));
            }
            } else {
                if (FIELD(track, f32, 0x58) < unpackFloat16(FIELD(curveTrack, s16, 4)))
                {
                FIELD(track, f32, 0x58) = unpackFloat16(FIELD(curveTrack, s16, 4));
            }
            }

            FIELD(voice, f32, 0x14) = (f32) (sampleCurve(FIELD(track, f32, 0x58)) * FIELD(track, f32, 0x84));
            sndVoiceBindTableEntry(arg0);
            alSndpSetPitch(sndpBase, FIELD(voice, f32, 0x14));
        }
    }
}

