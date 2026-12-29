#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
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

void alSeqpPlay(s32);
void alSeqpSetBank(s32, s32);
void alSeqpSetChlFXMix(s32, s32, s8);
void alSeqpSetSeq(s32, s32);
void alSeqpSetVol(s32, s16);
void alSeqpStop(s32);
void musicSeqInitTracks(u8 *, u8 *);
s32 seqpGetProgress(void *);
int seqpIsPlaying(char *);
void D_8020C660(s32);
extern s16 musicVolume;
extern s32 musicSeqFile;
extern s32 musicReqSeq;
extern s32 musicState;
extern s32 musicCurSeq;
extern s32 musicTimer;
extern s32 musicFlags;
extern s32 musicSysReady;
extern s32 musicSeq;
extern void *musicBankFile;
extern s32 musicSeqPlayer;
extern s32 musicProgress;
extern s32 musicSavedVolume;

/* Music sequencer state machine, run once per frame. It starts the sequence requested in
 * musicReqSeq, fades and stops the current one, and records its progress. */
void func_801272AC(void) {
    s32 nextTimer;
    s32 chan;

    if (musicSysReady == 0) {
        musicState = MUSIC_STATE_IDLE;
        musicReqSeq = -1;
        musicCurSeq = -1;
        goto done;
    }
    if (musicState == MUSIC_STATE_STOPPING) goto stopping;
    if (musicState < 0x41) {
        if (musicState == MUSIC_STATE_IDLE) goto checkSeqDone;
        if (musicState == MUSIC_STATE_STOP_WAIT) goto stopWait;
        goto checkSeqDone;
    }
    if (musicState == MUSIC_STATE_FADE_WAIT) goto fadeWait;
    if (musicState < 0x101) {
        if (musicState == MUSIC_STATE_LOAD) goto load;
        goto checkSeqDone;
    }
    if (musicState != MUSIC_STATE_CHANGE) goto checkSeqDone;

    if ((musicReqSeq == musicCurSeq) && (musicFlags == 0)) {
        musicState = MUSIC_STATE_IDLE;
        goto done;
    }
    if (musicCurSeq >= 0) {
        *(volatile s32 *)&musicFlags = 0;
        musicFlags = 2;
        musicState = MUSIC_STATE_STOP_WAIT;
        musicSavedVolume = musicVolume;
    } else {
        musicFlags = 0;
        musicState = MUSIC_STATE_STOPPING;
    }
    goto done;

stopWait:
    if (musicFlags & 4) {
        musicFlags = 0;
        musicCurSeq = -1;
        if (musicReqSeq >= 0) {
            musicState = MUSIC_STATE_STOPPING;
        } else {
            musicState = MUSIC_STATE_IDLE;
        }
    }
    goto done;

fadeWait:
    if (musicFlags & 8) {
        musicState = MUSIC_STATE_LOAD;
        musicFlags = 0;
    } else {
        nextTimer = musicTimer + 1;
        musicTimer = nextTimer;
        if (nextTimer >= 10) {
            musicCurSeq = -1;
            musicState = MUSIC_STATE_STOPPING;
        }
    }
    goto done;

stopping:
    if (seqpIsPlaying((char *)musicSeqPlayer) != 0) {
        alSeqpStop(musicSeqPlayer);
        goto done;
    }
    if (musicReqSeq == -1) {
        musicState = MUSIC_STATE_IDLE;
        goto done;
    }
    D_8020C660(musicReqSeq);
    musicState = MUSIC_STATE_LOAD;

load:
    musicSeqInitTracks((u8 *)musicSeq, (u8 *)musicSeqFile);
    chan = 0;
    alSeqpSetSeq(musicSeqPlayer, musicSeq);
    alSeqpSetBank(musicSeqPlayer, *(s32 *)((s8 *)musicBankFile + 4));
    do {
        alSeqpSetChlFXMix(musicSeqPlayer, chan & 0xFF, 0);
        chan = chan + 1;
    } while (chan < 0x10);
    alSeqpSetVol(musicSeqPlayer, musicVolume);
    alSeqpPlay(musicSeqPlayer);
    musicFlags = 0;
    musicState = MUSIC_STATE_IDLE;
    musicCurSeq = musicReqSeq;
    goto done;

checkSeqDone:
    if (seqpIsPlaying((char *)musicSeqPlayer) != 0) {
        musicProgress = seqpGetProgress((void *)musicSeqPlayer);
    }
done:
    return;
}

