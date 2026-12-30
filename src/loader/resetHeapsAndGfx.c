#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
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

M2C_UNK initSinTable();                            /* extern */
M2C_UNK initHeapLists();                            /* extern */
M2C_UNK addHeapRegion(s32, s32);                    /* extern */
M2C_UNK initHeapsOnce();                            /* extern */
M2C_UNK initGfxTaskSystem(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK initRomLoader();                            /* extern */
M2C_UNK func_803008A4(M2C_UNK, M2C_UNK);            /* extern */
extern M2C_UNK D_124468;
extern M2C_UNK *D_800C4458;
extern M2C_UNK D_800D7460;
extern s32 poolTable;
extern s32 gPoolSlotMap;

/* Resets the heap lists, returns each type-3 pool slot's range to the heap, then reinitializes the graphics task system and its display-list buffers. */ void resetHeapsAndGfx(void) {
    s32 poolStart;
    s32 i;
    void *entry;

    initHeapLists();
    i = 0;
    if (gPoolSlotMap > 0) {
        do {
            entry = (i * 8) + poolTable;
            if (M2C_FIELD(entry, s32 *, 4) == 3) {
                poolStart = M2C_FIELD(entry, s32 *, 0);
                addHeapRegion(poolStart, M2C_FIELD(entry, s32 *, 8) - poolStart);
            }
            i += 1;
        } while (i < gPoolSlotMap);
    }
    initHeapsOnce();
    initSinTable();
    D_800C4458 = &D_124468;
    initRomLoader();
    initGfxTaskSystem(&D_800D7460, 0xE);
    func_803008A4(0, 0);
}

