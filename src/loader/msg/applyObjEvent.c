#include "common.h"

typedef struct {
    u16 objGroup;
    u16 level;
    u16 unk4;
    u16 eventKey;
    s32 unk8;
    s16 enabled;
} ObjEvent;

typedef struct {
    s16 key;
    s16 pad2;
    s32 event;
} EventMapEntry;

typedef struct {
    u8 pad0[0xC];
    EventMapEntry *eventMap;
    u8 pad10[0xD7C - 0x10];
    s8 eventFlags[0x40];
} MsgState;

extern MsgState *msgState;

s32 getCurrentLayerIndex(void);
s32 sendResourceCommand(s32 resId, s32 cmd, s32 data, s32 flags, s32 extra);

static inline s32 findEventForKey(s16 key) {
    EventMapEntry *map = msgState->eventMap;
    s32 i;

    for (i = 0; map[i].key > 0; i++) {
        if (map[i].key == key) {
            return map[i].event;
        }
    }
    return -1;
}

static inline s32 getEventFlag(s16 level, s32 bit) {
    s32 byte = bit / 8;
    s32 mask = 1 << (bit % 8);

    return msgState->eventFlags[byte + level * 4] & mask;
}

static inline void setEventFlag(s16 level, s32 bit, s16 value) {
    s32 byte = bit / 8;
    s32 mask = 1 << (bit % 8);

    if (value == 1) {
        msgState->eventFlags[byte + level * 4] |= mask;
    } else {
        msgState->eventFlags[byte + level * 4] &= ~mask;
    }
}

static inline void startEvent(ObjEvent *obj, s32 handle, s32 key, s16 on, s32 event, s32 cmd, s32 value) {
    if (on) {
        if (!getEventFlag(obj->level, (s16)event)) {
            sendResourceCommand(handle, cmd, key, 1, value);
        }
    } else {
        sendResourceCommand(handle, cmd, key, 0, 0);
    }
}

static inline void finishEvent(ObjEvent *obj, s32 handle, s32 key, s16 on, s32 event) {
    if (on == 1) {
        if (!getEventFlag(obj->level, (s16)event)) {
            sendResourceCommand(handle, 10, key, event, 0);
        }
        sendResourceCommand(handle, 9, key, event, 0);
    } else {
        sendResourceCommand(handle, 11, key, event, 0);
    }
}

/* Applies the event attached to an object on the current layer: looks up the event for its key, sends the start or finish commands to the resource, and records the event flag for the object's level. */
void applyObjEvent(ObjEvent *obj) {
    s32 handle;
    s32 key;
    s16 on;
    s32 event;

    handle = getCurrentLayerIndex();
    key = (obj->objGroup << 16) | obj->level;
    on = obj->enabled == 1;
    event = findEventForKey(obj->eventKey);
    if (event == -1) {
        return;
    }
    switch (event) {
    case 4:
        startEvent(obj, handle, key, on, event, 5, 10000);
        break;
    case 5:
        startEvent(obj, handle, key, on, event, 6, -10000);
        break;
    case 6:
        startEvent(obj, handle, key, on, event, 7, -10000);
        break;
    case 7:
        startEvent(obj, handle, key, on, event, 8, 10000);
        break;
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
        break;
    }
    finishEvent(obj, handle, key, on, event);
    setEventFlag(obj->level, (s16)event, on);
}
