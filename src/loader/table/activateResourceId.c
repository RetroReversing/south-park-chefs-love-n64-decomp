#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct Node {
    u8 pad0[0xC];
    s16 id;
    u8 padE[4];
    u16 flags;
    u8 pad14[0x2C];
    s32 value;
    struct Node *sub;
} Node;
typedef struct { s32 data; s32 a; s32 b; s32 c; } Slot;
typedef struct { Node *node; s32 layer; Node *sub; Slot slot; } Entry;
typedef struct { s32 key; s32 a; s32 b; s32 c; s32 d; } Handler;
typedef struct {
    s32 (*handler)(s32, s32, s32, s32);
    s32 count;
    s32 first;
    Entry *entries;
    s32 (*callback)(s32);
    s32 unk14;
    s32 unk18;
    Handler handlers[0x40];
    u8 pad51C[4];
    s32 flag;
    s32 last;
    s32 prevLayer;
    s32 unk52C;
    s32 pending;
} Table;
extern Table *gResourceTable;
extern Node *D_800D9558;

s32 getCurrentLayerIndex(void);
void resourcePopTop(void);
void acquireOverlayEntry(s32);
void releaseResourceRef(s32);
Node *getLayerRoot(s32);
void resetCurrentNode(void);
void freeAllocSlot(Slot *);
s32 sendResourceCommand(s32, s32, s32, s32, s32);
s32 resourceDispatch(s32, s32, s32, s32, s32);
s32 dispatchResourceCommand(s32, s32, s32, s32);
f64 getAudioElapsedSeconds(void);

static inline s32 post(s32 cmd, s32 data, s32 flags, s32 extra) {
    s32 saved;
    s32 result;
    s32 d = data;

    if (gResourceTable->count != -1) {
        if (gResourceTable->handler != NULL) {
            saved = gResourceTable->flag;
            gResourceTable->flag = 0;
            result = gResourceTable->handler(cmd, d, flags, extra);
            if (gResourceTable->flag == 1) {
                gResourceTable->flag = saved;
                return result;
            }
            gResourceTable->flag = saved;
        }
        if (cmd == 0xE08) {
            flags = (s32)(getAudioElapsedSeconds() * *(f64 *)0x20A9D0);
            d = flags - gResourceTable->last;
        }
        return resourceDispatch(1, cmd, d, flags, extra);
    }
    return 0;
}

static inline s32 postCurrent(s32 cmd, s32 data, s32 flags, s32 extra) {
    s32 saved;
    s32 result;

    if (gResourceTable->count != -1) {
        if (gResourceTable->handler != NULL) {
            saved = gResourceTable->flag;
            gResourceTable->flag = 0;
            result = gResourceTable->handler(cmd, data, flags, extra);
            if (gResourceTable->flag == 1) {
                gResourceTable->flag = saved;
                return result;
            }
            gResourceTable->flag = saved;
        }
        if (cmd == 0xE08) {
            flags = (s32)(getAudioElapsedSeconds() * *(f64 *)0x20A9D0);
            data = flags - gResourceTable->last;
        }
        return dispatchResourceCommand(cmd, data, flags, extra);
    }
    return 0;
}

static inline s32 isStacked(Node *node) {
    return (node->flags >> 12) & 1;
}

static inline s32 isListed(s32 id) {
    s32 i;
    Entry *entries = gResourceTable->entries;
    for (i = 0; i <= gResourceTable->count; i++) {
        if (entries[i].layer == id) {
            return 1;
        }
    }
    return 0;
}

static inline Node *setTopEntry(s32 id) {
    Node *node = getLayerRoot(id);
    Entry *entry = &gResourceTable->entries[gResourceTable->count];
    entry->node = node;
    entry->layer = id;
    entry->sub = node->sub;
    return node;
}

static inline void clearEntries(void) {
    s32 i = gResourceTable->first;
    s32 j;
    Handler *handler;

    if (gResourceTable->count >= 0) {
        for (; i <= gResourceTable->count; i++) {
            releaseResourceRef(gResourceTable->entries[i].layer);
            gResourceTable->entries[i].node = NULL;
            gResourceTable->entries[i].sub = NULL;
        }
        handler = gResourceTable->handlers;
        for (j = 0; j < 0x40; j++, handler++) {
            handler->b = 0;
        }
    }
}

/* Makes the resource layer with the given id the active top: pops layers above it if it is already listed, or pushes it (with any stacked sub-layers) otherwise. */ void activateResourceId(s32 id) {
    Node *node;
    s32 inRange = 0;
    s32 topChanged = 1;
    s32 prev;
    s32 i;
    s32 count;
    Entry *entries;

    if (gResourceTable->count >= 0) {
        getCurrentLayerIndex();
    }
    entries = gResourceTable->entries;
    if (isListed(id)) {
        prev = getCurrentLayerIndex();
        for (i = gResourceTable->first; i <= gResourceTable->count; i++) {
            if (gResourceTable->entries[i].layer == id) {
                inRange = 1;
            }
        }
        while (entries[gResourceTable->count].layer != id) {
            gResourceTable->pending = 1;
            resourcePopTop();
        }
        gResourceTable->prevLayer = prev;
        if (!inRange) {
            acquireOverlayEntry(id);
            node = setTopEntry(id);
            D_800D9558 = node->sub;
            resetCurrentNode();
            if (isStacked(node)) {
                count = gResourceTable->count;
                while (isStacked(node) == 1) {
                    Node *top;

                    gResourceTable->count--;
                    gResourceTable->first = gResourceTable->count;
                    acquireOverlayEntry(gResourceTable->entries[gResourceTable->count].layer);
                    top = setTopEntry(gResourceTable->entries[gResourceTable->count].layer);
                    D_800D9558 = top->sub;
                    node = top;
                    resetCurrentNode();
                }
                gResourceTable->count = count;
            }
        } else {
            node = gResourceTable->entries[gResourceTable->count].node;
            post(0xE07, 0, 0, 0);
            topChanged = 0;
        }
        gResourceTable->pending = 1;
    } else {
        acquireOverlayEntry(id);
        if (isStacked(getLayerRoot(id))) {
            if (gResourceTable->entries[gResourceTable->count].sub != NULL) {
                sendResourceCommand(gResourceTable->entries[gResourceTable->count].sub->id, 0x10, 0, 0, 0);
            }
            gResourceTable->prevLayer = getCurrentLayerIndex();
            gResourceTable->count++;
            node = setTopEntry(id);
            D_800D9558 = node->sub;
            freeAllocSlot(&gResourceTable->entries[gResourceTable->count].slot);
            if (gResourceTable->callback != NULL) {
                gResourceTable->entries[gResourceTable->count].node->value = gResourceTable->callback(id);
            }
            post(0xE06, 0, 0, 0);
            post(0xE07, 0, 0, 0);
        } else {
            postCurrent(0xE01, 0, 0, 0);
            postCurrent(0xE03, id, 0, 0);
            clearEntries();
            gResourceTable->first = gResourceTable->count;
            gResourceTable->prevLayer = getCurrentLayerIndex();
            gResourceTable->count++;
            node = setTopEntry(id);
            D_800D9558 = node->sub;
            gResourceTable->first = gResourceTable->count;
            if (gResourceTable->callback != NULL) {
                gResourceTable->entries[gResourceTable->count].node->value = gResourceTable->callback(id);
            }
            post(0xE06, 0, 0, 0);
            post(0xE07, 0, 0, 0);
            if (getCurrentLayerIndex() != id) {
                return;
            }
        }
        gResourceTable->pending = 1;
    }
    if (topChanged && D_800D9558 != node->sub) {
        gResourceTable->entries[gResourceTable->count].sub = node->sub;
    }
    if (gResourceTable->entries[gResourceTable->count].sub != NULL) {
        sendResourceCommand(gResourceTable->entries[gResourceTable->count].sub->id, 0xF, 0, 0, 0);
    }
    post(0xE08, 0, 0, 0);
}

