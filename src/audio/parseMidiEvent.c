#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
s32 readMidiVarLen(void *);
u8 readMidiByte(void *);

/* Parses one MIDI event from a track: reads the delta time, then handles running status, sysex/meta events (tempo, end of track) and channel messages into the event struct. */ void parseMidiEvent(void *track, void *event) {
    s32 deltaTime;
    s32 metaType;
    s32 channelHigh;
    u8 status;
    u8 firstData;
    u8 runningStatus;

    deltaTime = readMidiVarLen(track);
    *(s32 *)((u8 *)track + 0xC) = *(s32 *)((u8 *)track + 0xC) + deltaTime;
    status = readMidiByte(track);
    if (status == 0xFF) {
        firstData = readMidiByte(track);
        metaType = firstData;
        if (metaType == 0x51) {
            *(s16 *)((u8 *)event + 0) = 3;
            *(s32 *)((u8 *)event + 4) = deltaTime;
            *(u8 *)((u8 *)event + 8) = status;
            *(u8 *)((u8 *)event + 9) = firstData;
            *(u8 *)((u8 *)event + 0xA) = readMidiByte(track);
            *(u8 *)((u8 *)event + 0xB) = readMidiByte(track);
            *(u8 *)((u8 *)event + 0xC) = readMidiByte(track);
            *(u8 *)((u8 *)event + 0xD) = readMidiByte(track);
            goto block_7;
        }
        if (metaType != 0x2F) {
            goto block_7;
        }
        *(s16 *)((u8 *)event + 0) = 4;
        *(s32 *)((u8 *)event + 4) = deltaTime;
        *(u8 *)((u8 *)event + 8) = status;
        *(u8 *)((u8 *)event + 9) = firstData;
        *(u8 *)((u8 *)event + 0xA) = readMidiByte(track);
block_7:
        *(s16 *)((u8 *)track + 0x1A) = 0;
        return;
    }
    *(s16 *)((u8 *)event + 0) = 1;
    *(s32 *)((u8 *)event + 4) = deltaTime;
    if (status & 0x80) {
        *(u8 *)((u8 *)event + 8) = status;
        *(u8 *)((u8 *)event + 9) = readMidiByte(track);
        *(s16 *)((u8 *)track + 0x1A) = (s16)(status & 0xFF);
    } else {
        runningStatus = *(u8 *)((u8 *)track + 0x1B);
        *(u8 *)((u8 *)event + 9) = status;
        *(u8 *)((u8 *)event + 8) = runningStatus;
    }
    channelHigh = *(u8 *)((u8 *)event + 8) & 0xF0;
    if (channelHigh != 0xC0 && channelHigh != 0xD0) {
        *(u8 *)((u8 *)event + 0xA) = readMidiByte(track);
        return;
    }
    *(u8 *)((u8 *)event + 0xA) = 0;
}

