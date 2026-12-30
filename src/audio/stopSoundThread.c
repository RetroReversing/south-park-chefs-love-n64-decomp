#include "decompdecomp_sync_59175f2c81deed1351d4.h"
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
M2C_UNK osDestroyThread(M2C_UNK *); /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK clearEntryQueueReady(); /* extern */
extern s32 soundThreadRunning;
extern M2C_UNK soundThread;
extern M2C_UNK soundThreadMsgQueue;

/* Asks the sound thread to exit (sends message 0xFF without blocking), then destroys it. */
void stopSoundThread(void) {
    soundThreadRunning = 0;
    osSendMesg(&soundThreadMsgQueue, 0xFF, 1);
    osDestroyThread(&soundThread);
    clearEntryQueueReady();
}
