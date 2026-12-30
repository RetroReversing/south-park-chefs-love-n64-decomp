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

void semaphorePost(s32 *); /* matched callee */
M2C_UNK alSndpDelete(s32 *);                        /* extern */
M2C_UNK initSeqPlayer(s32 *, s32 *);                /* extern */
M2C_UNK semaphoreWait(s32 *, M2C_UNK);              /* extern */
extern u8 soundSysState[];

/* Under the sound system semaphore, deletes the sndp player and re-initialises the sequence player in soundSysState. */ void resetSeqPlayerLocked(void) {
    s32 *seqPlayer;

    semaphoreWait(soundSysState, 1);
    seqPlayer = soundSysState - 0x1BBC;
    alSndpDelete(seqPlayer);
    initSeqPlayer(seqPlayer, soundSysState - 0x1C1C);
    semaphorePost(soundSysState);
}

