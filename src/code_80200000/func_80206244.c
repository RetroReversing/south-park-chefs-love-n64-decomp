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
void func_80206244(Msg *msg) {
    s32 target = getCurrentLayerIndex();
    s32 key = (msg->keyHi << 16) | msg->keyLo;
    s16 id = msg->resourceId;
    s8 isOn = msg->kind == 1;
    find(*(Entry **)(msgState + 4), id);

    switch (id) {
    case 1:
        break;
    case 2:
        break;
    case 0x109:
        if (isOn) {
            if (!testFlag(msg->keyLo, 0x109)) {
                sendResourceCommand(target, 5, key, 1, 10000);
            }
            sendResourceCommand(target, 5, key, 0, 10000);
        } else {
            sendResourceCommand(target, 6, key, 0, 0);
        }
        break;
    case 0x111:
        if (isOn) {
            if (!testFlag(msg->keyLo, 0x111)) {
                sendResourceCommand(target, 6, key, 1, -10000);
            }
            sendResourceCommand(target, 6, key, 0, -10000);
        } else {
            sendResourceCommand(target, 5, key, 0, 0);
        }
        break;
    case 0x10C:
        if (isOn) {
            if (!testFlag(msg->keyLo, 0x10C)) {
                sendResourceCommand(target, 7, key, 1, -10000);
            }
            sendResourceCommand(target, 7, key, 0, -10000);
        } else {
            sendResourceCommand(target, 8, key, 0, 0);
        }
        break;
    case 0x10E:
        if (isOn) {
            if (!testFlag(msg->keyLo, 0x10E)) {
                sendResourceCommand(target, 8, key, 1, 10000);
            }
            sendResourceCommand(target, 8, key, 0, 10000);
        } else {
            sendResourceCommand(target, 7, key, 0, 0);
        }
        break;
    }
    handleResourceMsg(msg, target);
    setFlag(msg->keyLo, id, isOn);
}

