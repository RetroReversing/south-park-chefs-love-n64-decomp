#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_800169E4 in LEGORacers (matched), with its names changed by decompdecomp */
/* identical to func_8005E464 in PAPERBOY (matched), with its names changed by decompdecomp */
/* identical to __osPiGetAccess in MICROMACHINES64TURBO (matched), with its names changed by decompdecomp */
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

M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK piQueueReceive(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
M2C_UNK piQueueSend(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */
extern s32 piAccessQueueReady;
extern M2C_UNK piAccessMsgBuf;
extern M2C_UNK piAccessQueue;

/**
 * PI access lock
 */
void func_80302D24(void) {
    M2C_UNK reply;

    if (piAccessQueueReady == 0) {
        piAccessQueueReady = 1;
        osCreateMesgQueue(&piAccessQueue, &piAccessMsgBuf, 1);
        piQueueSend(&piAccessQueue, 0, 0);
    }
    piQueueReceive(&piAccessQueue, &reply, 1);
}

