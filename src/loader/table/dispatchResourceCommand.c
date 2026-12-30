#include "common.h"

typedef struct Node {
    u8 pad0[0xC];
    s16 id;
    u8 padE[4];
    u16 flags;
    u8 pad14[0x28];
    s32 child;
    s32 (*handler)(struct Node *, s32, s32, s32, s32);
} Node;
typedef struct { Node *node; s32 layer; Node *sub; u8 rest[0x10]; } Entry;
typedef struct { s32 unk0; s32 cur; s32 unk8; Entry *entries; u8 pad10[0x510]; s32 busy; s32 last; } Table;
extern Table *gResourceTable;

s32 getCurrentLayerIndex(void);
s32 routeResourceMsg(s16, s32, s32, s32, s32);
void sendToResourceEntries(s32, s32, s32, s32, s32);
f64 getAudioElapsedSeconds(void);
s32 func_80302BEC(void);
void layerSelectNext(s32);
void markResourceListChanged(void);
void activateResourceId(s32);
void reactivateTopResource(void);
void setNodeFlag40(void *, s32);

static inline s32 classify(u32 cmd) {
    if (cmd < 0xE00) return 0;
    if (cmd - 0x1000 < 0x1000) return 1;
    if (cmd - 0xE00 < 0x200) return 2;
    if (cmd - 0x4000 < 0x4000) return 3;
    return 0;
}

static inline s32 defaultMsg(Node *node, s32 cmd, s32 data, s32 flags, s32 extra) {
    s32 ret = 0;

    switch (classify(cmd)) {
    case 0:
        switch (cmd) {
        case 5:
        case 6:
        case 7:
        case 8:
            if (flags == 1) {
                layerSelectNext(cmd);
            }
            break;
        case 1:
            if (node->flags & 0x10) {
                if (node->child != 0) {
                    markResourceListChanged();
                    activateResourceId(node->child);
                }
            }
            break;
        case 2:
            if (gResourceTable->cur > 0) {
                reactivateTopResource();
            }
            break;
        case 15:
            ret = 0;
            setNodeFlag40(node, 1);
            break;
        case 16:
            ret = 0;
            setNodeFlag40(node, 0);
            break;
        default:
            ret = 0;
            break;
        }
        break;
    case 1:
        ret = 0;
        break;
    case 2:
        ret = 0;
        break;
    case 3:
        ret = 0;
        break;
    }
    return ret;
}

// Entry point for resource commands: picks the current entry's handler or
// route for the command's class, and suppresses re-entry while busy is set.
s32 dispatchResourceCommand(s32 cmd, s32 data, s32 flags, s32 extra) {
    s32 *busy = &gResourceTable->busy;
    Node *node = gResourceTable->entries[gResourceTable->cur].node;
    s32 result = 0;
    s32 savedBusy;
    f64 elapsedMs;
    s32 (*handler)(Node *, s32, s32, s32, s32);

    getCurrentLayerIndex();
    switch (classify(cmd)) {
    case 0: {
        Node *sub = gResourceTable->entries[gResourceTable->cur].sub;
        result = routeResourceMsg(sub != 0 ? sub->id : -1, cmd, data, flags, extra);
        break;
    }
    case 2:
        if (cmd == 0xE08) {
            elapsedMs = getAudioElapsedSeconds() * 1000.0;
            data = func_80302BEC() == 0 ? (s32) elapsedMs - gResourceTable->last : 0;
            flags = (s32) elapsedMs;
            gResourceTable->last = flags;
        }
        savedBusy = *busy;
        *busy = 0;
        sendToResourceEntries(1, cmd, data, flags, extra);
        *busy = savedBusy;
        break;
    case 1:
    case 3:
        savedBusy = *busy;
        *busy = 0;
        handler = gResourceTable->entries[gResourceTable->cur].node->handler;
        if (handler != 0) {
            result = handler(node, cmd, data, flags, extra);
        }
        if (*busy != 0) {
            *busy = savedBusy;
            break;
        }
        result = defaultMsg(node, cmd, data, flags, extra);
        *busy = savedBusy;
        break;
    }
    return result;
}
