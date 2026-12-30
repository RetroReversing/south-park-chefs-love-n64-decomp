#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct {
    s16 id;
    s16 pad;
    s32 val;
} Entry;

typedef struct {
    u16 keyHi;
    u16 keyLo;
    s16 c;
    s16 resourceId;
    s16 e;
    s16 f;
    s16 kind;
} Msg;

s32 sendResourceCommand(s32, s32, s32, s32, s32);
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

/* Looks up the message's resource id in the resource table. If found, sends the matching
 * command(s) to the target; kind 1 sends two commands, anything else sends one. */
void handleResourceMsg(Msg *msg, s32 target) {
    s32 key = (msg->keyHi << 16) | msg->keyLo;
    s32 s0 = find(*(Entry **)(msgState + 4), msg->resourceId);
    if (s0 != -1) {
        if (msg->kind == 1) {
            sendResourceCommand(target, 0xD, key, s0, 0);
            sendResourceCommand(target, 0xC, key, s0, 0);
        } else {
            sendResourceCommand(target, 0xE, key, s0, 0);
        }
    }
}

