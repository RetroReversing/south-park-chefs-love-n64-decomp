#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct {
    s32 (*hook)();
    char pad4[0xD74];
    s8 notes[1];
} MsgState;
typedef struct {
    u16 bank;
    s16 channel;
    s16 type;
    s16 note;
    s16 pad8[2];
    s16 state;
} NoteMsg;
extern MsgState *msgState;
extern s32 sendResourceCommand(s32, s32, s32, s16, s32);
extern s32 getCurrentLayerIndex(void);

static inline s32 noteHeld(s16 channel, s32 note) {
    s32 index = note / 8;
    s32 mask = 1 << (note % 8);

    return msgState->notes[index + channel] & mask;
}

static inline void setNoteHeld(s16 channel, s32 note, u8 on) {
    s32 index = note / 8;
    s32 mask = 1 << (note % 8);

    if (on == 1) {
        msgState->notes[index + channel] |= mask;
    } else {
        msgState->notes[index + channel] &= ~mask;
    }
}

static inline void playNote(s32 layer, s32 key, NoteMsg *msg, s16 note, s8 on) {
    if (on) {
        if (!noteHeld(msg->channel, (s16) note)) {
            sendResourceCommand(layer, 0xA, key, note, 0);
        }
        sendResourceCommand(layer, 9, key, note, 0);
    } else {
        sendResourceCommand(layer, 0xB, key, note, 0);
    }
    setNoteHeld(msg->channel, (s16) note, on);
}

/* Turns a note-on or note-off message into a resource command, with the note made relative to middle C (0x3C), and tracks which notes are held. */ /* Turns a note-on or note-off message into a resource command, converting the note to a MIDI number and tracking which notes are held. */ void handleNoteMsg(NoteMsg *msg) {
    s32 layer = getCurrentLayerIndex();
    s32 key = (msg->bank << 16) | (msg->channel & 0xFFFF);
    s32 on = msg->state == 1;
    s32 note = msg->note - 0x3C;

    playNote(layer, key, msg, note, msg->state == 1);
}

