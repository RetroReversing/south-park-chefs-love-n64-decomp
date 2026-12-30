#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct Filt {
    struct Filt *src;
    void *(*handler)(struct Filt *, s16 *, s32, s32, void *);
    s32 (*setParam)(struct Filt *, s32, void *);
} Filt;
typedef struct Player {
    struct Player *next;
    void *clientData;
    s32 (*handler)(struct Player *);
    s32 callTime;
    s32 samplesLeft;
} Player;
typedef struct {
    s32 head;
    char pad4[0x18];
    s32 paramSamples;
    s32 curSamples;
    char pad24[0x14];
    Filt *outputFilter;
    char pad3C[0xC];
    s32 maxOutSamples;
} Synth;
typedef struct { s32 w0, w1; } Cmd;

extern Synth *synthDrvr;
s32 synthFindNearestCmd(Synth *, Player **);
s32 scaleSynthTime(Synth *, s32);
void _collectPVoices(Synth *);

/* Renders sampleCount samples of synth output into the audio command list, collecting finished voices.
 * Returns the end of the command list. */
Cmd *synthBuildCmdList(Cmd *cmdList, s32 *cmdLenOut, s16 *outBuf, s32 sampleCount) {
    Player *player;
    Filt *outFilter;
    s16 inCount;
    s32 chunkSamples;
    Synth *synth;
    s16 *outPtr;
    Cmd *cmdEnd;
    Cmd *cmd;

    synth = synthDrvr;
    cmdEnd = cmdList;
    outPtr = outBuf;
    inCount = 0;
    if (synth->head == 0) {
        *cmdLenOut = 0;
    } else {
        synth->paramSamples = synthFindNearestCmd(synth, &player);
        while (synth->paramSamples - synth->curSamples < sampleCount) {
            synth->paramSamples &= ~0xF;
            player->samplesLeft += scaleSynthTime(synth, (*player->handler)(player));
            synth->paramSamples = synthFindNearestCmd(synth, &player);
        }
        synth->paramSamples &= ~0xF;

        while (sampleCount > 0) {
            chunkSamples = (synth->maxOutSamples < sampleCount) ? synth->maxOutSamples : sampleCount;
            cmd = cmdEnd;
            cmd->w0 = 0x07000000;
            cmd->w1 = 0;
            cmd++;
            outFilter = synth->outputFilter;
            (*outFilter->setParam)(outFilter, 6, outPtr);
            cmdEnd = (*outFilter->handler)(outFilter, &inCount, chunkSamples, synth->curSamples, cmd);
            sampleCount -= chunkSamples;
            outPtr += chunkSamples << 1;
            synth->curSamples += chunkSamples;
        }
        *cmdLenOut = cmdEnd - cmdList;
        _collectPVoices(synth);
    }
    return cmdEnd;
}

