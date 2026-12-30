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

u8 * debugAppend(u8 *, u8 *); /* matched callee */
s32 openStream(void *, void *); /* matched callee */
void closeStream(s32); /* matched callee */
u8 *debugFormat();        /* extern */
M2C_UNK debugPrintText(M2C_UNK, u8 *);               /* extern */
extern M2C_UNK D_13A720;
extern M2C_UNK D_13A724;
extern M2C_UNK D_13A728;
extern M2C_UNK D_13A764;
extern M2C_UNK D_13A7C4;
extern M2C_UNK D_13A7E4;
extern M2C_UNK D_13A804;
extern M2C_UNK D_13A844;
extern M2C_UNK D_13A884;
extern M2C_UNK D_13A8D8;
extern M2C_UNK D_13A8DC;
extern M2C_UNK D_13A8E0;
extern M2C_UNK D_13A8E8;
extern M2C_UNK D_13A8EC;
extern M2C_UNK D_13A8F0;
extern M2C_UNK D_13A8F4;
extern M2C_UNK D_13A90C;
extern M2C_UNK D_13A920;
extern void *heapBlockList;

/* Prints a text report of the heap block list: free and used totals, then one line per block. */ void reportHeapBlocks(void *heap) {
    s32 blockStart;
    u8 line[512];
    M2C_UNK *fmt;
    M2C_UNK *fmt2;
    M2C_UNK *var_a0_4;
    M2C_UNK out;
    s32 blockSize;
    s32 freeBytes;
    s32 usedBytes;
    s32 heapIndex;
    s32 prevEnd;
    s32 sizeShifted;
    u8 *block;
    void *freeCursor;
    void *usedCursor;

    prevEnd = 0;
    out = openStream(heap, &D_13A720);
    block = heapBlockList;
    debugPrintText(out, debugFormat(&D_13A724));
    debugPrintText(out, debugFormat(&D_13A728));
    debugPrintText(out, debugFormat(&D_13A764));
    debugPrintText(out, debugFormat(&D_13A724));
    freeCursor = heapBlockList;
    freeBytes = 0;
    if (freeCursor != NULL) {
        do {
            if (M2C_FIELD(freeCursor, u16 *, 0x1C) == 0) {
                freeBytes += M2C_FIELD(freeCursor, s32 *, 0x14);
            }
            freeCursor = M2C_FIELD(freeCursor, M2C_UNK **, 8);
        } while (freeCursor != NULL);
    }
    debugPrintText(out, debugFormat(&D_13A7C4, freeBytes));
    usedCursor = heapBlockList;
    usedBytes = 0;
    if (usedCursor != NULL) {
        do {
            if (M2C_FIELD(usedCursor, u16 *, 0x1C) == 1) {
                usedBytes += M2C_FIELD(usedCursor, s32 *, 0x14);
            }
            usedCursor = M2C_FIELD(usedCursor, M2C_UNK **, 8);
        } while (usedCursor != NULL);
    }
    debugPrintText(out, debugFormat(&D_13A7E4, usedBytes));
    debugPrintText(out, debugFormat(&D_13A724));
    debugPrintText(out, debugFormat(&D_13A804));
    debugPrintText(out, debugFormat(&D_13A844));
    debugPrintText(out, debugFormat(&D_13A764));
    debugPrintText(out, debugFormat(&D_13A884));
    debugPrintText(out, debugFormat(&D_13A764));
    if (block != NULL) {
        do {
            line[0] = 0;
            if (prevEnd != M2C_FIELD(block, s32 *, 0x10)) {
                fmt = &D_13A8D8;
            
            debugAppend(line, debugFormat(fmt));} else {
                fmt = &D_13A8DC;
            
            debugAppend(line, debugFormat(fmt));}
            if (M2C_FIELD(block, u16 *, 0x1C) != 0) {
                debugAppend(line, debugFormat(&D_13A8E0));
            } else {
                if ((s32)M2C_FIELD(block, s32 *, 0x10) != (s32)block) {
                    fmt2 = &D_13A8E8;
                
                debugAppend(line, debugFormat(fmt2));} else {
                    fmt2 = &D_13A8DC;
                
                debugAppend(line, debugFormat(fmt2));}
                if ((s32)(M2C_FIELD(block, s32 *, 0x10) + M2C_FIELD(block, s32 *, 0x14)) != (s32)(block + (((M2C_FIELD(block, s32 *, 0x18) + 0xF) & ~0xF) + 0x20))) {
                    debugAppend(line, debugFormat(&D_13A8EC));
                } else {
                    debugAppend(line, debugFormat(&D_13A8F0));
                }
            }
            debugAppend(line, debugFormat(&D_13A8F4, M2C_FIELD(block, s32 *, 0x10), M2C_FIELD(block, s32 *, 0x14), M2C_FIELD(block, s32 *, 0x18)));
            blockStart = M2C_FIELD(block, s32 *, 0x10);
            blockSize = M2C_FIELD(block, s32 *, 0x14);
            prevEnd = blockStart + blockSize;
            if (M2C_FIELD(block, u16 *, 0x1C) != 0) {
                sizeShifted = blockSize >> 1;
                heapIndex = 0;
                if (sizeShifted > 0) {
loop_25:
                    sizeShifted = sizeShifted >> 1;
                    if (heapIndex < 0x14) {
                        heapIndex += 1;
                        if (sizeShifted > 0) {
                            goto loop_25;
                        }
                    }
                }
                debugAppend(line, debugFormat((&D_13A90C), heapIndex));
    } else {
                heapIndex = (s32) M2C_FIELD(block, u16 *, 0x1E);
                debugAppend(line, debugFormat((&D_13A920), heapIndex));
    }
            debugAppend(line, debugFormat(&D_13A724));
            debugPrintText(out, line);
            block = M2C_FIELD(block, M2C_UNK **, 8);
        } while (block != NULL);
    }
    debugPrintText(out, debugFormat(&D_13A764));
    closeStream(out);
}

