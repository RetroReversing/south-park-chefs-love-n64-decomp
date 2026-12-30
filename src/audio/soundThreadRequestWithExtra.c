#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

void initMesgQueue(void *, s32, s32); /* matched callee */
M2C_UNK osSendMesg(M2C_UNK *, s32 *, M2C_UNK);   /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK soundThreadMsgQueue;

/* Sends a request of type 4 carrying value to the sound thread, staging two extra words in the
 * reply buffer first, and waits for the reply. Returns the reply's second word. */
s32 soundThreadRequestWithExtra(s32 value, s32 extra1, s32 extra2) {
    struct {
        s32 type;
        s32 value;
    } __repair_frame;
    u8 unusedMsg;
    s32 reply[2][6];

    __repair_frame.type = 4;
    __repair_frame.value = value;
    reply[1][3] = extra1;
    reply[1][4] = extra2;
    initMesgQueue(reply[0], (s32) reply[1], 1);
    osSendMesg(&soundThreadMsgQueue, &__repair_frame, 1);
    osRecvMesg(reply[0], &unusedMsg, 1);
    return reply[1][1];
}
