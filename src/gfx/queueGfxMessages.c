#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_801222AC in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8012CB1C in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

s32 osRecvMesg(M2C_UNK *, M2C_UNK **, M2C_UNK);  /* extern */
extern u8 gfxMsgQueue[];

typedef struct {
    void *m0;
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
} Rec_func_8012CB1C_sp10;
typedef struct {
    char pad0[0x264];
    void *m264;
    void *m268;
    void *m26C;
    void *m270;
} Rec_func_8012CB1C_temp_s0;

/* Drains gfxMsgQueue and appends each message to one of two pending lists: type 2 goes to the first list, all others to the second. */ void queueGfxMessages(void) {
    M2C_UNK *msg;
    M2C_UNK *tailA;
    M2C_UNK *tailB;

    
    while (osRecvMesg(gfxMsgQueue, &msg, 0) != -1) {
        if ((((Rec_func_8012CB1C_sp10 *) msg)->m10) == 2) {
            tailA = (((Rec_func_8012CB1C_temp_s0 *) (gfxMsgQueue - 0x78))->m26C);
            if (tailA != NULL) {
                *tailA = msg;
            } else {
                (((Rec_func_8012CB1C_temp_s0 *) (gfxMsgQueue - 0x78))->m264) = msg;
            }
            (((Rec_func_8012CB1C_temp_s0 *) (gfxMsgQueue - 0x78))->m26C) = msg;
        } else {
            tailB = (((Rec_func_8012CB1C_temp_s0 *) (gfxMsgQueue - 0x78))->m270);
            if (tailB != NULL) {
                *tailB = msg;
            } else {
                (((Rec_func_8012CB1C_temp_s0 *) (gfxMsgQueue - 0x78))->m268) = msg;
            }
            (((Rec_func_8012CB1C_temp_s0 *) (gfxMsgQueue - 0x78))->m270) = msg;
        }
        (((Rec_func_8012CB1C_sp10 *) msg)->m0) = NULL;
        (((Rec_func_8012CB1C_sp10 *) msg)->m4) = (s32) ((((Rec_func_8012CB1C_sp10 *) msg)->m8) & 3);
    }
}

