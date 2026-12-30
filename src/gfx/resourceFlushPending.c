#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { s32 (*handler)(s32, s32, s32, s32); s32 count; s32 pad8; u8 *entries; u8 pad10[0x510]; s32 flag; u8 pad524[0xC]; s32 pending; } Table;
typedef struct { u8 pad[0xC]; s16 id; } Res;
typedef struct { s32 a; s32 b; Res *res; u8 pad[0x10]; } Entry;
extern Table *gResourceTable;
s32 sendResourceCommand(s32 resId, s32 cmd, s32 data, s32 flags, s32 extra);
s32 resourceDispatch(s32, s32, s32, s32, s32);

static __inline__ s32 post(s32 cmd, s32 data, s32 flags, s32 extra) {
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
        return resourceDispatch(1, cmd, d, flags, extra);
    }
    return 0;
}

/* If the current resource entry has a pending flag, sends it a 0x10 command, posts a 0xE03 message with msgData, and clears the pending flag. Returns 1. */ s32 resourceFlushPending(s32 msgData) {
    Res *res;

    if (gResourceTable->count >= 0 && gResourceTable->pending != 0) {
        res = ((Entry *)gResourceTable->entries)[gResourceTable->count].res;
        if (res != NULL) {
            sendResourceCommand(res->id, 0x10, 0, 0, 0);
        }
        post(0xE03, msgData, 0, 0);
        gResourceTable->pending = 0;
    }
    return 1;
}

