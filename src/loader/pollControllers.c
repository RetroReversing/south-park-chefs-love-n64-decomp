#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_801209AC in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_80129360 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK postPadChanges(s32, M2C_UNK *, M2C_UNK *);   /* extern */
M2C_UNK updateControllerSlot(s32, M2C_UNK *, M2C_UNK *);   /* extern */
M2C_UNK updateSaveSlots();                            /* extern */
M2C_UNK osContGetQuery(M2C_UNK *);                  /* extern */
M2C_UNK osContGetReadData(M2C_UNK *);               /* extern */
M2C_UNK osContStartQuery(M2C_UNK *);                /* extern */
M2C_UNK osContStartReadData(M2C_UNK *);             /* extern */
extern s32 D_800C4238;
extern M2C_UNK contMsgQueue;
extern M2C_UNK contPadRecs;
extern M2C_UNK D_800CEBB0;

/* Polls the controllers each frame: most frames read the pad state for each slot, and every 16th frame queries the connection state instead. */ void pollControllers(void) {
    char pads[0x18];
    s32 frameCount;
    s32 padSlot;
    s32 querySlot;

    frameCount = D_800C4238 + 1;
    D_800C4238 = frameCount;
    if (frameCount & 0xF) {
        osContStartReadData(&contMsgQueue);
        osRecvMesg(&contMsgQueue, 0, 1);
        osContGetReadData(pads);
        padSlot = 0;
        do {
            postPadChanges(padSlot, ((M2C_UNK *)((u8 *)&D_800CEBB0 + padSlot * 6)), ((M2C_UNK *)((u8 *)pads + padSlot * 6)));
            padSlot += 1;
        } while (padSlot < 4);
    } else {
        osContStartQuery(&contMsgQueue);
        osRecvMesg(&contMsgQueue, 0, 1);
        osContGetQuery(pads);
        querySlot = 0;
        do {
            updateControllerSlot(querySlot, ((M2C_UNK *)((u8 *)&contPadRecs + querySlot * 4)), ((M2C_UNK *)((u8 *)pads + querySlot * 4)));
            querySlot += 1;
        } while (querySlot < 4);
    }
    updateSaveSlots();
}

