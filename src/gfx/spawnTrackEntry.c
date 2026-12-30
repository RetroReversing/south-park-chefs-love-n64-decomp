#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80126A80 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80123B78 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

s32 unlinkListNode(void *); /* matched callee */
void semaphorePost(s32 *); /* matched callee */
M2C_UNK listInsertAfterHead(void *, void *);              /* extern */
M2C_UNK updateTrack(void *, void *, M2C_UNK);     /* extern */
M2C_UNK initSwayTrack(void *, void *);              /* extern */
M2C_UNK semaphoreWait(s32 *, M2C_UNK);              /* extern */
extern u8 soundSysState[];

typedef struct { s32 w[3]; } __repair_words3;
typedef struct {
    char pad0[0x4];
    void *m4;
} Rec_func_80123B78_D_800673A0;
extern Rec_func_80123B78_D_800673A0 freeSoundList;
typedef struct {
    u16 m0;
    s16 m2;
    u16 m4;
    s16 m6;
    char pad8[0x16];
    u8 m1E;
    u8 m1F;
} Rec_func_80123B78_arg0;
typedef struct {
    char pad0[0x4];
    void *m4;
} Rec_func_80123B78_D_80067308;
extern Rec_func_80123B78_D_80067308 pendingSoundList;
typedef struct {
    char pad0[0x4];
    void *m4;
    char pad8[0x2C];
    s16 m34;
} Rec_func_80123B78_var_a0;

/* Allocates a track entry, fills it from the source record, steps it once with updateTrack, and inserts it into the list ordered by priority. */ s32 spawnTrackEntry(void *arg0, void *arg1, s32 arg2, M2C_UNK arg3, f32 arg4) {
    void *trackData;
    u8 *entry;
    void *insertBefore;
    s32 priority;

    if (freeSoundList.m4 != &freeSoundList) {
        semaphoreWait(soundSysState, 1);
        entry = unlinkListNode(freeSoundList.m4);
        M2C_FIELD(entry, f32 *, 0x88) = arg4;
        M2C_FIELD(entry, s32 *, 0x10) = (s32) M2C_FIELD(soundSysState, s32 *, -8);
        M2C_FIELD(soundSysState, s32 *, -8) = (s32) (M2C_FIELD(soundSysState, s32 *, -8) + 1);
        M2C_FIELD(entry, s32 *, 8) = arg2;
        M2C_FIELD(entry, s32 *, 0x40) = -1;
        M2C_FIELD(entry, __repair_words3 *, 0x44) = *(__repair_words3 *) ((s8 *) arg1 + 0x0);
        M2C_FIELD(entry, s16 *, 0x38) = (s16) arg2;
        M2C_FIELD(entry, u16 *, 0x36) = (u16) (((Rec_func_80123B78_arg0 *) arg0)->m0);
        M2C_FIELD(entry, u16 *, 0x34) = (u16) (((Rec_func_80123B78_arg0 *) arg0)->m4);
        M2C_FIELD(entry, s32 *, 0x18) = (s32) (((Rec_func_80123B78_arg0 *) arg0)->m2);
        trackData = entry + 8;
        M2C_FIELD(entry, u8 *, 0x50) = (u8) (((Rec_func_80123B78_arg0 *) arg0)->m1E);
        M2C_FIELD(entry, s32 *, 0x84) = (s32) (((Rec_func_80123B78_arg0 *) arg0)->m6);
        M2C_FIELD(entry, s16 *, 0x24) = (s16) (s8) (((Rec_func_80123B78_arg0 *) arg0)->m1F);
        M2C_FIELD(entry, s32 *, 0x20) = 0x7D00;
        M2C_FIELD(entry, s32 *, 0x1C) = 0x7D00;
        M2C_FIELD(entry, s32 *, 0x28) = 0;
        M2C_FIELD(entry, s16 *, 0x2C) = 0x40;
        M2C_FIELD(entry, s32 *, 0x30) = 0;
        M2C_FIELD(entry, s32 *, 0x14) = (s32) M2C_FIELD(soundSysState, s32 *, -0xC);
        updateTrack(arg0, trackData, arg3);
        initSwayTrack(arg0, (entry + 8));
        insertBefore = pendingSoundList.m4;
        priority = M2C_FIELD(entry, s16 *, 0x34);
        while (insertBefore != &pendingSoundList && (((Rec_func_80123B78_var_a0 *) insertBefore)->m34) >= priority) {
            insertBefore = (((Rec_func_80123B78_var_a0 *) insertBefore)->m4);
        }
        listInsertAfterHead(insertBefore, entry);
        semaphorePost(soundSysState);
        return M2C_FIELD(entry, s32 *, 0x10);
    }
    return -1;
}

