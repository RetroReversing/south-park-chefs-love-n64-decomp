#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
} Ent;

typedef struct {
    u8 pad[0x18];
    u16 a18[0x10];
    u16 a38[0x40];
    u16 aB8[0x100];
} Blk;

s16 readPackedBits(s32, s32, s32, s32, s32);
s16 huffmanDecodeBlock(void *, s32, s32, s16 *, s32);
extern s16 D_800C0AEE;
extern Ent D_800C0B8C;
extern s16 D_800CCEC8[];

// Reads the two Huffman code tables (16 and 256 symbols) for a block into the
// shared table cursor. The first call also reads the header and seeds the
// running offsets. Returns 1 on success and -1 on a malformed block.
s32 readHuffmanTables(s32 block) {
    Ent *tableCursor;
    s32 decoded;
    s16 work[3];

    tableCursor = &D_800C0B8C;
    if (D_800C0AEE == 0) {
        D_800C0AEE = 1;
        if ((work[2] = readPackedBits(block + 0x18, 6, 0x10, 0, block)) <= 0) {
            return -1;
        }
        tableCursor->fC += 0x60;
        work[1] = 0;
        while (work[1] < 0x10) {
            D_800CCEC8[work[1]] = ((Blk *)block)->a18[work[1]];
            work[1]++;
        }
        {
        while (tableCursor->f0 != 0) {
            tableCursor++;
        }
        }
    } else {
        if ((decoded = huffmanDecodeBlock((void *)tableCursor, block + 0x18, 0x10, work, block)) != 0x10) {
            return -1;
        }
        tableCursor += work[0];
        work[1] = 0;
        while (work[1] < 0x10) {
            work[2] = D_800CCEC8[work[1]];
            D_800CCEC8[work[1]] = ((Blk *)block)->a18[work[1]] = ((Blk *)block)->a18[work[1]] + work[2];
            work[1]++;
        }
    }
    if ((decoded = huffmanDecodeBlock((void *)tableCursor, block + 0xB8, 0x100, work, block)) != 0x100) {
        return -1;
    }
    tableCursor += work[0];
    work[1] = 0x100;
    while (work[1] < 0x100) {
        ((Blk *)block)->aB8[work[1]] = 0;
        work[1]++;
    }
    return 1;
}
