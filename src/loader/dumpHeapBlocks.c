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

s32 stringLength(u8 *); /* matched callee */
u8 * debugAppend(u8 *, u8 *); /* matched callee */
s32 sendCartRequest(s32); /* matched callee */
s32 sendDriveCommand303(s32, s32, s32); /* matched callee */
s32 writeFileChunked(s32, u8 *, u32); /* matched callee */
u8 *debugFormat();        /* extern */
M2C_UNK debugSprintf(u8 *, M2C_UNK *, M2C_UNK);    /* extern */
M2C_UNK debugPrintText(s32, u8 *);                   /* extern */
M2C_UNK sendServiceCommand(s32, M2C_UNK, M2C_UNK);  /* extern */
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
extern M2C_UNK D_13A934;
extern u8 D_13A958;
extern void *heapBlockList;

static __inline__ void writeString(s32 fd, u8 *str) {
    writeFileChunked(fd, str, stringLength(str));
}

/* Writes a text report of the heap block list to a debug drive file: free and used byte totals, then one line per block with its address, size and status. */ void dumpHeapBlocks(s32 arg0, M2C_UNK arg1) {
    u8 outLine[0x200];
    M2C_UNK *var_a0;
    M2C_UNK *var_a0_3;
    s32 temp_a0;
    s32 logFd;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 prevEnd;
    s32 var_v1_3;
    u8 *temp_v0_10;
    u8 *temp_v0_11;
    u8 *temp_v0_12;
    u8 *temp_v0_13;
    u8 *temp_v0_2;
    u8 *temp_v0_3;
    u8 *temp_v0_4;
    u8 *temp_v0_5;
    u8 *temp_v0_6;
    u8 *temp_v0_7;
    u8 *temp_v0_8;
    u8 *temp_v0_9;
    u8 *block;
    void *var_v1;
    void *var_v1_2;

    prevEnd = 0;
    logFd = sendDriveCommand303(arg0, 2, prevEnd);
    sendServiceCommand(logFd, 0, 2);
    block = heapBlockList;
    temp_v0_2 = debugFormat(&D_13A724);
    writeString(logFd, temp_v0_2);
    temp_v0_3 = debugFormat(&D_13A728);
    writeString(logFd, temp_v0_3);
    temp_v0_4 = debugFormat(&D_13A764);
    writeString(logFd, temp_v0_4);
    temp_v0_5 = debugFormat(&D_13A724);
    writeString(logFd, temp_v0_5);
    var_v1 = heapBlockList;
    var_a1 = 0;
    if (var_v1 != NULL) {
        do {
            if (M2C_FIELD(var_v1, u16 *, 0x1C) == 0) {
                var_a1 += M2C_FIELD(var_v1, s32 *, 0x14);
            }
            var_v1 = M2C_FIELD(var_v1, M2C_UNK **, 8);
        } while (var_v1 != NULL);
    }
    temp_v0_6 = debugFormat(&D_13A7C4, var_a1);
    writeString(logFd, temp_v0_6);
    var_v1_2 = heapBlockList;
    var_a1_2 = 0;
    if (var_v1_2 != NULL) {
        do {
            if (M2C_FIELD(var_v1_2, u16 *, 0x1C) == 1) {
                var_a1_2 += M2C_FIELD(var_v1_2, s32 *, 0x14);
            }
            var_v1_2 = M2C_FIELD(var_v1_2, M2C_UNK **, 8);
        } while (var_v1_2 != NULL);
    }
    temp_v0_7 = debugFormat(&D_13A7E4, var_a1_2);
    writeString(logFd, temp_v0_7);
    temp_v0_8 = debugFormat(&D_13A724);
    writeString(logFd, temp_v0_8);
    temp_v0_9 = debugFormat(&D_13A804);
    writeString(logFd, temp_v0_9);
    temp_v0_10 = debugFormat(&D_13A844);
    writeString(logFd, temp_v0_10);
    temp_v0_11 = debugFormat(&D_13A764);
    writeString(logFd, temp_v0_11);
    temp_v0_12 = debugFormat(&D_13A884);
    writeString(logFd, temp_v0_12);
    temp_v0_13 = debugFormat(&D_13A764);
    writeString(logFd, temp_v0_13);
    if (block != NULL) {
        do {
            outLine[0] = 0;
            if (prevEnd != M2C_FIELD(block, s32 *, 0x10)) {
                var_a0 = &D_13A8D8;
            
            debugAppend(outLine, debugFormat(var_a0));} else {
                var_a0 = &D_13A8DC;
            
            debugAppend(outLine, debugFormat(var_a0));}
            if (M2C_FIELD(block, u16 *, 0x1C) != 0) {
                debugAppend(outLine, debugFormat(&D_13A8E0));
            } else {
                if ((s32)M2C_FIELD(block, s32 *, 0x10) != (s32)block) {
                    var_a0_3 = &D_13A8E8;
                
                debugAppend(outLine, debugFormat(var_a0_3));} else {
                    var_a0_3 = &D_13A8DC;
                
                debugAppend(outLine, debugFormat(var_a0_3));}
                if ((s32)(M2C_FIELD(block, s32 *, 0x10) + M2C_FIELD(block, s32 *, 0x14)) != (s32)(block + (((M2C_FIELD(block, s32 *, 0x18) + 0xF) & ~0xF) + 0x20))) {
                    debugAppend(outLine, debugFormat(&D_13A8EC));
                } else {
                    debugAppend(outLine, debugFormat(&D_13A8F0));
                }
            }
            debugAppend(outLine, debugFormat(&D_13A8F4, M2C_FIELD(block, s32 *, 0x10), M2C_FIELD(block, s32 *, 0x14), M2C_FIELD(block, s32 *, 0x18)));
            var_v1_3 = M2C_FIELD(block, s32 *, 0x10);
            temp_a0 = M2C_FIELD(block, s32 *, 0x14);
            prevEnd = var_v1_3 + temp_a0;
            if (M2C_FIELD(block, u16 *, 0x1C) != 0) {
                var_v1_3 = temp_a0 >> 1;
                var_a1_3 = 0;
                if (var_v1_3 > 0) {
loop_26:
                    var_v1_3 = var_v1_3 >> 1;
                    if (var_a1_3 < 0x14) {
                        var_a1_3 += 1;
                        if (var_v1_3 > 0) {
                            goto loop_26;
                        }
                    }
                }
                debugAppend(outLine, debugFormat(&D_13A90C, var_a1_3));
            } else {
                var_a1_3 = (s32) M2C_FIELD(block, u16 *, 0x1E);
                debugAppend(outLine, debugFormat(&D_13A920, var_a1_3));
            }
            debugAppend(outLine, debugFormat(&D_13A724));
            writeString(logFd, outLine);
            block = M2C_FIELD(block, M2C_UNK **, 8);
        } while (block != NULL);
    }
    debugPrintText(logFd, debugFormat(&D_13A764));
    debugSprintf(outLine, &D_13A934, arg1);
    writeString(logFd, &D_13A958);
    writeString(logFd, outLine);
    writeString(logFd, &D_13A958);
    sendCartRequest(logFd);
}


