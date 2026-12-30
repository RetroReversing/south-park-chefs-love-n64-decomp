#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_802005CC in Jeremy McGrath Super (100% similar) by autopilot */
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

M2C_UNK freeAllocation(s32);                         /* extern */
s32 allocFromPool(s32, M2C_UNK *, M2C_UNK);         /* extern */
M2C_UNK copyChunk(s32, s32, s32);               /* extern */
M2C_UNK readStreamItems(s32, s32, M2C_UNK, s32);      /* extern */
M2C_UNK seekStream(s32, s32, M2C_UNK);           /* extern */
extern M2C_UNK gDefaultPool;

typedef struct {
    s32 m0;
    char pad4[0x23C];
    s32 m240;
    s32 m244;
    char pad248[0x48];
    s16 m290;
    char pad292[0x2];
    s32 m294;
} Rec_func_802005CC_D_8006EC90;
extern Rec_func_802005CC_D_8006EC90 gOverlayState;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_802005CC_temp_v0;

/* Reads the overlay block from the open stream into a pool allocation, gives each record its own allocation, and copies that record's chunk out of the block. */ void loadOverlayChunks(void) {
    s32 block;
    s32 recordOffset;
    s32 loaded;
    void *record;

    block = allocFromPool(gOverlayState.m244, &gDefaultPool, 0);
    seekStream(gOverlayState.m0, gOverlayState.m240, 0);
    readStreamItems(block, gOverlayState.m244, 1, gOverlayState.m0);
    loaded = 0;
    if (gOverlayState.m290 > 0) {
        recordOffset = 0;
        do {
            M2C_FIELD((recordOffset + gOverlayState.m294), s32 *, 8) = allocFromPool(M2C_FIELD((recordOffset + gOverlayState.m294), s32 *, 4), &gDefaultPool, 0);
            loaded += 1;
            record = recordOffset + gOverlayState.m294;/*__repair_call_balance*/if(loaded){
            copyChunk((((Rec_func_802005CC_temp_v0 *) record)->m8), block + (((Rec_func_802005CC_temp_v0 *) record)->m0), (((Rec_func_802005CC_temp_v0 *) record)->m4));}else{
            copyChunk((((Rec_func_802005CC_temp_v0 *) record)->m8), block + (((Rec_func_802005CC_temp_v0 *) record)->m0), (((Rec_func_802005CC_temp_v0 *) record)->m4));}
            recordOffset += 0xC;
        } while (loaded < gOverlayState.m290);
    }
    freeAllocation(block);
}

