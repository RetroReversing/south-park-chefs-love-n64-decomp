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

M2C_UNK gfxSetupLights();                            /* extern */
M2C_UNK setScreenViewport();                            /* extern */
M2C_UNK appendCursorRenderState();                            /* extern */
M2C_UNK appendScreenScissorState();                            /* extern */
M2C_UNK gfxEmitAddrPairCmds(s32, s32);                    /* extern */
extern u8 slotTable[];
extern s32 activeViewIndex;

/* Makes viewIndex the active view: applies its 12-byte table entry, then rebuilds the cursor, scissor and viewport render state. */ void setActiveView(s32 viewIndex) {
    u8 *__base_D_800C0574;
    void *view;

    __base_D_800C0574 = slotTable;
    view = (viewIndex * 0xC) + __base_D_800C0574;
    gfxEmitAddrPairCmds(M2C_FIELD(view, s32 *, 0), M2C_FIELD(view, s32 *, 4));
    activeViewIndex = viewIndex;
    appendCursorRenderState();
    appendScreenScissorState();
    setScreenViewport();
    gfxSetupLights();
}

