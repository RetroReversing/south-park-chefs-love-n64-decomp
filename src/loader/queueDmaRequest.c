#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 osSendMesg(M2C_UNK *, void *, M2C_UNK);      /* extern */
s32 osJamMesg(M2C_UNK *, void *, M2C_UNK);          /* extern */
extern M2C_UNK dmaMesgQueue;

/* Fills a DMA request message (direction, device address, RAM address, size, reply queue) and posts it to dmaMesgQueue, jamming it to the front when jam is 1; returns nonzero if the post succeeded. */ s32 queueDmaRequest(void *msg, s32 jam, s32 direction, s32 devAddr, s32 ramAddr, s32 size, s32 replyQueue) {
    s32 sent;

    M2C_FIELD(msg, s32 *, 0) = direction;
    M2C_FIELD(msg, s32 *, 0xC) = devAddr;
    M2C_FIELD(msg, s32 *, 0x10) = replyQueue;
    M2C_FIELD(msg, s32 *, 8) = ramAddr;
    M2C_FIELD(msg, s32 *, 4) = size;
    if (jam == 1) {
        sent = osJamMesg(&dmaMesgQueue, msg, 0);
    } else {
        sent = osSendMesg(&dmaMesgQueue, msg, 0);
    }
    return sent != 0;
}

