#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { s16 id; s16 pad; s32 val; } Entry;
typedef struct { u16 keyHi; u16 keyLo; s16 c; s16 resourceId; s16 e; s16 f; s16 kind; } Msg;
s32 getCurrentLayerIndex(void);
s32 sendResourceCommand(s32, s32, s32, s32, s32);
void handleResourceMsg(Msg *, s32);
extern u8 *msgState;

static __inline__ s32 find(Entry *p, s16 id) {
    s32 i;
    for (i = 0; p[i].id > 0; i++) {
        if (p[i].id == id) {
            return p[i].val;
        }
    }
    return -1;
}
static __inline__ s32 testFlag(s16 ch, s32 id) {
    s8 w = id / 32;
    return *(s32 *)(msgState + (ch * 64 + w * 4) + 0xC78) & (1 << (id - w * 32));
}

typedef struct { u8 pad[0xC78]; s32 flags[64][16]; } State;
static __inline__ void setFlag(s16 ch, s16 id, s8 on) {
    s8 w = id / 32;
    s32 mask = 1 << (id - w * 32);
    if (on == 1) {
        ((State *)msgState)->flags[ch][w] |= mask;
    } else {
        ((State *)msgState)->flags[ch][w] &= ~mask;
    }
}

/* Turns the paired resource commands on or off for a resource message. Each ID drives one of two opposing commands on the current layer, sending it only on the first press; then the message is handled and its flag stored. */
void handleToggleResourceMsg(Msg *msg) {
    s32 layerIndex = getCurrentLayerIndex();
    s32 resourceKey = (msg->keyHi << 16) | msg->keyLo;
    s16 resourceId = msg->resourceId;
    s8 isOn = msg->kind == 1;
    find(*(Entry **)(msgState + 4), resourceId);

    switch (resourceId) {
    case 1:
        break;
    case 2:
        break;
    case 0x109:
        if (isOn) {
            if (!testFlag(msg->keyLo, 0x109)) {
                sendResourceCommand(layerIndex, 5, resourceKey, 1, 10000);
            }
            sendResourceCommand(layerIndex, 5, resourceKey, 0, 10000);
        } else {
            sendResourceCommand(layerIndex, 6, resourceKey, 0, 0);
        }
        break;
    case 0x111:
        if (isOn) {
            if (!testFlag(msg->keyLo, 0x111)) {
                sendResourceCommand(layerIndex, 6, resourceKey, 1, -10000);
            }
            sendResourceCommand(layerIndex, 6, resourceKey, 0, -10000);
        } else {
            sendResourceCommand(layerIndex, 5, resourceKey, 0, 0);
        }
        break;
    case 0x10C:
        if (isOn) {
            if (!testFlag(msg->keyLo, 0x10C)) {
                sendResourceCommand(layerIndex, 7, resourceKey, 1, -10000);
            }
            sendResourceCommand(layerIndex, 7, resourceKey, 0, -10000);
        } else {
            sendResourceCommand(layerIndex, 8, resourceKey, 0, 0);
        }
        break;
    case 0x10E:
        if (isOn) {
            if (!testFlag(msg->keyLo, 0x10E)) {
                sendResourceCommand(layerIndex, 8, resourceKey, 1, 10000);
            }
            sendResourceCommand(layerIndex, 8, resourceKey, 0, 10000);
        } else {
            sendResourceCommand(layerIndex, 7, resourceKey, 0, 0);
        }
        break;
    }
    handleResourceMsg(msg, layerIndex);
    setFlag(msg->keyLo, resourceId, isOn);
}
