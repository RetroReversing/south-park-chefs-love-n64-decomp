#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
s32 __readVarLen(void *, u32);

/* Music sequencer state. Offsets are fixed by the code that reads them. */
typedef struct {
    s32 *data;
    s32 activeMask;
    f32 timeScale;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 trackPos[16];
    s32 trackState58[16];
    u8 trackStatus98[16];
    u8 trackFlagsA8[16];
    s32 trackDelay[16];
} MusicSeq;

/* Points the sequencer at its sequence data, then sets up the 16 tracks: a track is active
   when its offset in the data header is non-zero, and starts at that offset with its first
   delta time read. The header's word 16 sets timeScale. */
void musicSeqInitTracks(MusicSeq *seq, u8 *seqData) {
    s32 *m0;
    u32 i;
    s32 v;
    s32 __repair_phase_v;
    f64 divisor;

    seq->data = (s32 *) seqData;
    seq->activeMask = 0;
    seq->unk10 = 0;
    seq->unkC = 0;
    seq->unk14 = 1;
    for (i = 0; i < 16; i++) {
        seq->trackFlagsA8[i] = 0;
        seq->trackState58[i] = 0;
        seq->trackStatus98[i] = 0;
        m0 = seq->data;
        v = *(s32 *) ((u8 *) m0 + (i << 2));
        if (v != 0) {
            seq->activeMask |= 1 << i;
            seq->trackPos[i] = (s32) (seqData + v);
            seq->trackDelay[i] = __readVarLen(seq, i);
        } else {
            seq->trackPos[i] = 0;
        }
    }
    __repair_phase_v = (seq->data)[16];
    divisor = (f64) __repair_phase_v;
    if (__repair_phase_v < 0) {
        divisor += *(f64 *) 0x13B4E8;
    }
    seq->timeScale = (f32) (*(f64 *) 0x13B4F0 / (f64) (f32) divisor);
}

