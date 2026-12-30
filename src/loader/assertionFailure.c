#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_8012EB28 in Jeremy McGrath Super (100% similar) by autopilot */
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

M2C_UNK debugSprintf(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osViBlack(s32);                         /* extern */
extern M2C_UNK assertFormat;
extern M2C_UNK unknownFileName;
extern s32 assertLoggedFlag;

/* Formats a file/line assertion message, then either records it silently (mode 5) or halts by blinking the screen forever. */ void assertionFailure(s32 mode, M2C_UNK *file, M2C_UNK line) {
    char msgBuf[0x100];
    M2C_UNK *fileName;
    s32 blinkBit;
    s32 blinkCounter;
    M2C_UNK *format;

    format = &assertFormat;

    blinkCounter = 0;
    assertLoggedFlag = 0;
    if ((fileName = file) == NULL) {
        fileName = &unknownFileName;
    }
    debugSprintf(msgBuf, format, fileName, line);
    if (mode >= 0) {
        if (mode >= 5) {
            if (mode == 5) {
                assertLoggedFlag = 1;
                goto block_6;
            }
            goto block_8;
        }
        goto block_7;
    }
block_6:
block_7:
    if (mode != 5) {
block_8:
        do {
            blinkBit = blinkCounter & 0x100000;
            blinkCounter += 1;
            osViBlack(blinkBit != 0);
        } while (mode != 5);
    }
}

