#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8011BCE8 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80116C00 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

M2C_UNK memmoveBytes(s32, s32, s32);           /* extern */
M2C_UNK memsetBytes(s32, M2C_UNK, s32);           /* extern */
extern s32 consoleScreenBuf;
extern s32 consoleCursorCol;
extern s32 consoleLineBuf;
extern s32 gridCols;

/* Prints a string into the console's character grid. Tab (8) pads with spaces to the
 * next multiple of 8, newline (0xA) flushes the current line, CR (0xD) is ignored, and
 * a full line wraps by scrolling the screen buffer up one row. */
void consolePrintString(u8 *text) {
    s32 nextCol;
    u8 c;
    u8 *p;

    p = text;
    if (p != NULL) {/*__repair_loop_weight*/{
        c = *p;}
        if (c != 0) {
            do {
                if (c == 8) {
                    if (consoleCursorCol == -1) {
                        memmoveBytes(consoleScreenBuf, consoleScreenBuf + gridCols + 1, (gridCols + 1) * 7);
                        memsetBytes(consoleLineBuf, 0, gridCols);
                        consoleCursorCol = 0;
                    }
                    do {
                        if (consoleCursorCol < gridCols) {
                            *(s8 *)(consoleLineBuf + consoleCursorCol) = 0x20;
                        }
                        nextCol = consoleCursorCol + 1;
                        consoleCursorCol = nextCol;
                    } while (nextCol & 7);
                } else {
                    if (c == 0xA) {
                        if (consoleCursorCol == -1) {
                            memmoveBytes(consoleScreenBuf, consoleScreenBuf + gridCols + 1, (gridCols + 1) * 7);
                            memsetBytes(consoleLineBuf, 0, gridCols);
                            consoleCursorCol = 0;
                        }
                        consoleCursorCol = -1;
                    } else if (c != 0xD) {
                        if (c == 0x20) {
                            if (consoleCursorCol == -1) {
                                memmoveBytes(consoleScreenBuf, consoleScreenBuf + gridCols + 1, (gridCols + 1) * 7);
                                memsetBytes(consoleLineBuf, 0, gridCols);
                                consoleCursorCol = 0;
                            }
                            if (consoleCursorCol < gridCols) {
                                *(s8 *)(consoleLineBuf + consoleCursorCol) = 0x20;
                            }
                        } else {
                            if ((consoleCursorCol == -1) || (consoleCursorCol >= gridCols)) {
                                memmoveBytes(consoleScreenBuf, consoleScreenBuf + gridCols + 1, (gridCols + 1) * 7);
                                memsetBytes(consoleLineBuf, 0, gridCols);
                                consoleCursorCol = 0;
                            }
                            *(s8 *)(consoleLineBuf + consoleCursorCol) = *p;
                        }
                        consoleCursorCol += 1;
                    }
                }
                p += 1;
                c = *p;
            } while (c != 0);
        }
    }
}

