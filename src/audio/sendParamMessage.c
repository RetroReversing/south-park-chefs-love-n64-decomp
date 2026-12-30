#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
void *__allocParam();

/* Sends a type-7 parameter message carrying value to the handler of ctrl's target. The message is stamped with the owner's field at 0x1C plus the target's field at 0xD8. Does nothing when ctrl has no target or no message is available. */
void sendParamMessage(void *owner, void *ctrl, f32 value) {
    void *msg;
    void *handler;

    if (*(void **)((char *)ctrl + 8) != NULL) {
        msg = __allocParam();
        if (msg != NULL) {
            *(s32 *)((char *)msg + 4) = *(s32 *)((char *)owner + 0x1C) + *(s32 *)((char *)(*(void **)((char *)ctrl + 8)) + 0xD8);
            *(s16 *)((char *)msg + 8) = 7;
            *(f32 *)((char *)msg + 0xC) = value;
            *(s32 *)((char *)msg + 0) = 0;
            handler = *(void **)((char *)(*(void **)((char *)ctrl + 8)) + 0xC);
            (*(s32 (**)(void *, s32, void *))((char *)handler + 8))(handler, 3, msg);
        }
    }
}

