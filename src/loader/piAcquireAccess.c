#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK initMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */
extern s32 piAcquireInitFlag;
extern M2C_UNK piAcquireMsgBuf;
extern M2C_UNK piAcquireQueue;

/* Takes the PI access lock. On first use it creates the access queue and posts one message so
 * the first receive succeeds. */
void piAcquireAccess(void) {
    M2C_UNK msg;

    if (piAcquireInitFlag == 0) {
        piAcquireInitFlag = 1;
        initMesgQueue(&piAcquireQueue, &piAcquireMsgBuf, 1);
        osSendMesg(&piAcquireQueue, 0, 0);
    }
    osRecvMesg(&piAcquireQueue, &msg, 1);
}
