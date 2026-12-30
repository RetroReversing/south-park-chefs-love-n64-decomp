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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void initMesgQueue(void *, s32, s32); /* matched callee */
s32 piRawStartDma(s32, s32, s32, s32); /* matched callee */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK **, M2C_UNK); /* extern */
M2C_UNK osSendMesg(s32, void *, M2C_UNK);        /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_8010D480(s32, s32);                    /* extern */
M2C_UNK osInvalDCache(s32, s32);                    /* extern */
extern s32 D_800C03BC;
extern M2C_UNK dmaMesgQueue;
extern M2C_UNK piEventQueue;

/* PI DMA thread: sets up its event queue, then loops forever receiving DMA requests, starting each transfer, and replying to the sender. */ void dmaThreadLoop(void) {
    void *dmaMsg;

    initMesgQueue(&piEventQueue, (s32) ((unsigned char *)(&piEventQueue) + 0x18), 1);
    osSetEventMesg(8, &piEventQueue, 0xBEEF);
    if (D_800C03BC != 0) {
        do {

        } while (1);
    } else {
        do {
            osRecvMesg(&dmaMesgQueue, &dmaMsg, 1);
            func_8010D480(M2C_FIELD(dmaMsg, s32 *, 8), M2C_FIELD(dmaMsg, s32 *, 4));
            piRawStartDma(M2C_FIELD(dmaMsg, s32 *, 0), M2C_FIELD(dmaMsg, s32 *, 0xC), M2C_FIELD(dmaMsg, s32 *, 8), M2C_FIELD(dmaMsg, s32 *, 4));
            osRecvMesg((unsigned char *)(&dmaMesgQueue) + 0x184, NULL, 1);
            osInvalDCache(M2C_FIELD(dmaMsg, s32 *, 8), M2C_FIELD(dmaMsg, s32 *, 4));
            osSendMesg(M2C_FIELD(dmaMsg, s32 *, 0x10), dmaMsg, 1);
        } while (1);
    }
}
