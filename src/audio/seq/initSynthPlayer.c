#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* fitted from the matched look-alike initSoundPlayer (94% similar) by autopilot; 350 with the settings that one is built with: sn-n64-281 -G4 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64 */
/* adapted from similar verified C in func_8011A280 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

void alEvtqNew(void *, s32, s32); /* matched callee */
u32 alHeapDBAlloc(s32, s32, void *, s32, s32); /* matched callee */
void resetAllInstChans(void *); /* matched callee */
M2C_UNK alSynAddPlayer(s32, void *);                /* extern */
extern M2C_UNK D_00129A24;
extern s32 synthDrvr;

typedef struct {
    s32 m0;
    s32 m4;
    u8 m8;
    char pad9[0x3];
    void *mC;
    s32 m10;
    s32 m14;
    s32 m18;
} Rec_func_8011A280_arg1;
typedef struct {
    s32 m0;
    void *m4;
    void *m8;
    char padC[0x8];
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
    s16 m30;
    s16 m32;
    u8 m34;
    char pad35[0x3];
    s16 m38;
    char pad3A[0x22];
    s32 m5C;
    u32 m60;
    s32 m64;
    s32 m68;
    u32 m6C;
    s32 m70;
    s32 m74;
    s32 m78;
} Rec_func_8011A280_arg0;

/* Sets up a synth player from its sequence header: default volume and tempo, allocates its channel, event and track arrays from the heap, then registers it with the synth driver. */ void initSynthPlayer(void *player, void *seqData) {
    s32 rise;
    s32 i;
    u32 chunks;
    u32 chunk;
    void *heap;

    heap = (((Rec_func_8011A280_arg1 *) seqData)->mC);
    (((Rec_func_8011A280_arg0 *) player)->m30) = 0xFF;
    (((Rec_func_8011A280_arg0 *) player)->m24) = 0x1E8;
    (((Rec_func_8011A280_arg0 *) player)->m20) = 0;
    (((Rec_func_8011A280_arg0 *) player)->m18) = 0;
    (((Rec_func_8011A280_arg0 *) player)->m28) = 0;
    (((Rec_func_8011A280_arg0 *) player)->m2C) = 0;
    (((Rec_func_8011A280_arg0 *) player)->m32) = 0x7FFF;
    (((Rec_func_8011A280_arg0 *) player)->m14) = (s32) synthDrvr;
*(signed char *) ((char *) player + 0x35) = *(unsigned char *) ((char *) seqData + 0x9);
    (((Rec_func_8011A280_arg0 *) player)->m5C) = 0x3E80;
    (((Rec_func_8011A280_arg0 *) player)->m1C) = 0;
    (((Rec_func_8011A280_arg0 *) player)->m70) = (s32) (((Rec_func_8011A280_arg1 *) seqData)->m10);
    (((Rec_func_8011A280_arg0 *) player)->m74) = (s32) (((Rec_func_8011A280_arg1 *) seqData)->m14);
    rise = (s32) (((Rec_func_8011A280_arg1 *) seqData)->m18);
*(int *) ((char *) player + 0x7c) = 0;
*(int *) ((char *) player + 0x80) = 0;
*(int *) ((char *) player + 0x84) = 0;
    (((Rec_func_8011A280_arg0 *) player)->m38) = 9;
    (((Rec_func_8011A280_arg0 *) player)->m78) = rise;
    (((Rec_func_8011A280_arg0 *) player)->m34) = (u8) (((Rec_func_8011A280_arg1 *) seqData)->m8);
    (((Rec_func_8011A280_arg0 *) player)->m60) = alHeapDBAlloc(0, 0, heap, (s32) (((Rec_func_8011A280_arg1 *) seqData)->m8), 0x10);
    resetAllInstChans(player);
    chunks = alHeapDBAlloc(0, 0, heap, (((Rec_func_8011A280_arg1 *) seqData)->m0), 0x38);
    (((Rec_func_8011A280_arg0 *) player)->m6C) = 0U;
    i = 0;
    if ((((Rec_func_8011A280_arg1 *) seqData)->m0) > 0) {
        chunk = chunks;
        do {
            i += 1;
            *(s32 *)chunk = (u32) (((Rec_func_8011A280_arg0 *) player)->m6C);
            (((Rec_func_8011A280_arg0 *) player)->m6C) = chunk;
            chunk += 0x38;
        } while (i < (((Rec_func_8011A280_arg1 *) seqData)->m0));
    }
    (((Rec_func_8011A280_arg0 *) player)->m64) = 0;
    (((Rec_func_8011A280_arg0 *) player)->m68) = 0;
    alEvtqNew(player + 0x48, alHeapDBAlloc(0, 0, heap, (((Rec_func_8011A280_arg1 *) seqData)->m4), 0x1C), (((Rec_func_8011A280_arg1 *) seqData)->m4));
    (((Rec_func_8011A280_arg0 *) player)->m0) = 0;
    (((Rec_func_8011A280_arg0 *) player)->m8) = &D_00129A24;
    (((Rec_func_8011A280_arg0 *) player)->m4) = player;
    alSynAddPlayer(synthDrvr, player);
}

