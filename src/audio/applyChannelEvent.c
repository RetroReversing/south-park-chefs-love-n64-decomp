#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80120130 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801285D8 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

s32 dequeueEntry();
extern char gGameFlags[];
extern char D_800CEB80[];
extern u16 gS16LookupTable[];
extern u16 sIndexedS16Table[];

/* Applies one channel event (bit set, bit clear, or a parameter store) to the channel tables, once the audio subsystem reports ready. */ s32 applyChannelEvent(void *event) {
    s16 eventType;
    s32 *bitsA;
    s32 *bitsB;
    s32 *bitsC;
    s32 bitMask;
    s32 ready;

    ready = dequeueEntry();
    if (ready != 0) {
        eventType = M2C_FIELD(event, s16 *, 4);
        if (eventType == 1) {
            bitMask = eventType << (M2C_FIELD(event, s16 *, 6) - 0x150);
            if (M2C_FIELD(event, s16 *, 0xC) == eventType) {
                bitsA = (M2C_FIELD(event, s16 *, 2) * 4) + gGameFlags;
                *bitsA |= bitMask;
                bitsB = (M2C_FIELD(event, s16 *, 2) * 4) + D_800CEB80;
                *bitsB |= bitMask;
            } else {
                do { bitsC = (M2C_FIELD(event, s16 *, 2) * 4) + gGameFlags; } while (0);
                { s32 v = *bitsC; *bitsC = v & ~bitMask; }
            }
        } else if (eventType == 3) {
            gS16LookupTable[M2C_FIELD(event, s16 *, 2)] = M2C_FIELD(event, u16 *, 0xE);
            sIndexedS16Table[M2C_FIELD(event, s16 *, 2)] = M2C_FIELD(event, u16 *, 0x10);
        } else if ((eventType == 0) && (M2C_FIELD(event, s16 *, 0xC) == 0x147)) {
            *(s32 *)((M2C_FIELD(event, s16 *, 2) * 4) + gGameFlags) = 0;
            *(s32 *)((M2C_FIELD(event, s16 *, 2) * 4) + D_800CEB80) = 0;
            gS16LookupTable[M2C_FIELD(event, s16 *, 2)] = 0;
            sIndexedS16Table[M2C_FIELD(event, s16 *, 2)] = 0;
        }
    }
    return ready;
}
