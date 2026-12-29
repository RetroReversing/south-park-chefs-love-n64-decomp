#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern s32 (**msgState)();
extern s32 sendResourceCommand(s32, s32, s32, s16, s32);
extern s32 getCurrentLayerIndex(void);
extern s32 func_80206244(void *);
extern s32 func_80206588(void *);
extern s32 func_80206720(void *);
extern s32 func_80206B4C(void *);
extern s32 handleMsgStateThree(void *);

#define F16(p, o) (*(s16 *)((s8 *)(p) + (o)))
#define FU16(p, o) (*(u16 *)((s8 *)(p) + (o)))

/* Runs the installed message hook first; if it does not consume the message,
 * routes it by type to the matching handler. */
void func_80206CD8(void *msg) {
    s32 (*hook)();
    s32 msgType;
    s32 state;
    s32 key;

    hook = *msgState;
    if ((hook == NULL) || (hook() != 1)) {
        msgType = F16(msg, 4);
        switch (msgType) {
        case 0:
            key = (FU16(msg, 0) << 16) | FU16(msg, 2);
            sendResourceCommand(getCurrentLayerIndex(), 0x11, key, F16(msg, 0xC), F16(msg, 6));
            break;
        case 1:
            state = F16(msg, 0);
            switch (state) {
            case 1:
                F16(msg, 0) = state;
                func_80206244(msg);
                break;
            case 2:
                F16(msg, 0) = state;
                func_80206588(msg);
                break;
            case 4:
                F16(msg, 0) = 3;
                func_80206720(msg);
                break;
            }
            break;
        case 2:
        case 3:
        case 4:
            state = F16(msg, 0);
            if (state < 6) {
                if (state < 3) {
                    if (state == 2) {
                        F16(msg, 0) = state;
                        func_80206B4C(msg);
                    }
                } else {
                    F16(msg, 0) = 3;
                    handleMsgStateThree(msg);
                }
            }
            break;
        }
    }
}

