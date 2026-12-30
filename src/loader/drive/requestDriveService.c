#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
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

M2C_UNK initDriveThread(M2C_UNK);                     /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, s32 *, M2C_UNK);      /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
extern s32 fileIoMode;
extern M2C_UNK ddMsgQueue;
extern M2C_UNK ddReplyQueue;

/* Starts the drive thread if needed, sends a service request to it, and returns the reply it sends back. */ s32 requestDriveService(void) {
    s32 request[8];
    s32 *replyQueue;
    s32 reply;

    fileIoMode = 2;
    initDriveThread(0xFF);
    replyQueue = &ddReplyQueue;
    request[1] = 0;
    request[3] = 0x80000101;
    request[4] = 0;
    request[5] = 0;
    request[6] = 0;
    request[7] = (s32)replyQueue;
    osSendMesg(&ddMsgQueue, request, 1);
    osRecvMesg(replyQueue, &reply, 1);
    return reply;
}
