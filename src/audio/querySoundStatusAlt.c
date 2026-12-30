#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* draft from the matched look-alike querySoundStatus (97% similar), tried by autopilot */
/* identical to func_80125C08 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80118460 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

void semaphorePost(void *);
s32 semaphoreWait(void *, s32);
extern s32 musicSysReady;
extern u8 soundSysState[];
extern u8 pendingSoundList[];

typedef struct {
    char pad0[0x134];
    s16 m104;
} Rec_func_80118460_var_s0;
typedef struct {
    char pad0[0x74];
    s32 m74;
} Rec_func_80118460_var_a0;
typedef struct {
    char pad0[0x60];
    s16 m60;
} Rec_func_80118460_var_a1;
typedef struct {
    char pad0[0x4];
    void *m4;
} Rec_func_80118460_D_80067308;
typedef struct {
    char pad0[0x4];
    void *m4;
    char pad8[0x30];
    s16 m8;
} Rec_func_80118460_var_v1_2;

/* Returns the playback status of soundId: 0 not playing, 1 queued, 2-4 playing on a voice. Same logic as querySoundStatus; this copy reads the sound records at different offsets. */ s32 querySoundStatusAlt(s32 soundId) {
    s32 nodeId;
    s32 status;
    s32 voice;
    void *node;

    status = 0;
    if ((musicSysReady == 0) || (soundId == -1)) {
        return 0;
    }
    semaphoreWait(soundSysState, 1);
    voice = 0;
    do {
        if ((((Rec_func_80118460_var_s0 *) ((char *) (soundSysState - 0x1C40) + voice * 0x88))->m104) == soundId) {
            if (voice == 0x10) {
                status = 4;
            }
            if ((((Rec_func_80118460_var_a0 *) ((char *) (soundSysState - 0x1B3C) + voice * 0x88))->m74) > 0) {
                status = 2;
            }
            if ((((Rec_func_80118460_var_a1 *) ((char *)soundSysState - 0x1BC4 + voice * 2))->m60) != -1) {
                status = 3;
            }
        }
        voice += 1;
    } while ((voice < 0x11) && (status == 0));
    node = (((Rec_func_80118460_D_80067308 *) pendingSoundList)->m4);
    if ((node != pendingSoundList) && (status == 0)) {
        do {
            nodeId = (((Rec_func_80118460_var_v1_2 *) node)->m8);
            node = (((Rec_func_80118460_var_v1_2 *) node)->m4);
            if (nodeId == soundId) {
                status = 1;
            }
        } while ((node != pendingSoundList) && (status == 0));
    }
    semaphorePost(soundSysState);
    return status;
}

