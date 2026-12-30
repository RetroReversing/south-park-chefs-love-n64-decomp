#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct {
    s32 f0, f1, f2, f3, f4, f5, f6, f7, f8, f9;
} Args10_80205FEC;

typedef s32 (*Func_80205FEC_Handler)(void *arg0, Args10_80205FEC args);

extern s32 gResourceTable;

/* Finds the resource-table entry whose id matches the message, calls its handler with the message and args, and returns 1. Returns 0 if no entry matches. */
s32 dispatchToResourceHandler(void *msg, Args10_80205FEC args) {
    u8 *entry;
    s32 index;
    Func_80205FEC_Handler handler;

    index = 0;
    entry = (u8 *)(gResourceTable + 0x1C);
    for (;;) {
        index += 1;
        if (*(s32 *)entry == *(u16 *)((s8 *)msg + 0xE)) {
            handler = *(Func_80205FEC_Handler *)(entry + 0xC);
        } else {
            entry += 0x14;
            if (index >= 0x40) {
                handler = NULL;
            } else {
                continue;
            }
        }
        break;
    }
    if (handler != NULL) {
        handler(msg, args);
        return 1;
    }
    return 0;
}

