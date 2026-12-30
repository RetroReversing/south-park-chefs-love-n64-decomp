#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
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

M2C_UNK func_8010B470(s32, M2C_UNK);                /* extern */
M2C_UNK osSendMesg(M2C_UNK *, void *, M2C_UNK);  /* extern */
M2C_UNK osStartThread(void *);                      /* extern */
M2C_UNK bindPageToSlot(s16, s32, u8, u8 *);          /* extern */
M2C_UNK lruAppend(M2C_UNK *, s32);              /* extern */
M2C_UNK listPushFront(M2C_UNK *, s32);              /* extern */
M2C_UNK osInvalDCache(s32, M2C_UNK);                /* extern */
extern M2C_UNK D_800D27C0;
extern M2C_UNK D_800D29A8;

/* Serves a page-fault message msg: if its entry is unbound, binds it to a free slot and loads the page; otherwise moves the slot to the LRU head. Then marks the faulting thread runnable, starts it and replies on the page queue. */ void servicePageFault(void *msg) {
    if (*M2C_FIELD(msg, u8 **, 0x18) == 0xFF) {
        lruAppend(&D_800D29A8, M2C_FIELD(msg, s32 *, 0x10));
        bindPageToSlot(M2C_FIELD(msg, s16 *, 0xE), M2C_FIELD(msg, s32 *, 0x10), M2C_FIELD(M2C_FIELD(msg, M2C_UNK **, 0x14), u8 *, 0x17), M2C_FIELD(msg, u8 **, 0x18));
        osInvalDCache((u16) M2C_FIELD(msg, s16 *, 0xE) << 0xC, 0x1000);
        func_8010B470((u16) M2C_FIELD(msg, s16 *, 0xE) << 0xC, 0x1000);
    } else {
        listPushFront(&D_800D29A8, M2C_FIELD(msg, s32 *, 0x10));
    }
    M2C_FIELD(M2C_FIELD(msg, M2C_UNK **, 0x14), s16 *, 0x12) = 2;
    osStartThread(M2C_FIELD(msg, M2C_UNK **, 0x14));
    osSendMesg(&D_800D27C0, msg, 1);
}

