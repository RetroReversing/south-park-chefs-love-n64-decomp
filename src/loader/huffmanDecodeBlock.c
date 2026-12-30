#ifndef DECOMP_MIPS_DEBUG_BREAK_CODES
#define DECOMP_MIPS_DEBUG_BREAK_CODES
#define __builtin_mips_debug_break_1_2() __asm__ volatile("break 1026" : : : "memory")
#endif
#include "common_local_source_1073741824776.h"

typedef struct { u16 l; u16 r; } Node;
typedef struct { u8 pad0[0x1AE]; u16 m1AE; u8 pad1B0[8]; } ElemList2;
typedef struct { u8 pad0[0xE]; u16 mE; u8 pad10[0xC]; ElemList2 *m1C; Node *m20; } Book;
typedef struct { s32 f0; s32 f4; s32 f8; s32 fC; Book *f10; } Ent;

s32 readPackedBits(u16 *, u16, u16, s16, s32);
s16 copyElemValues(ElemList2 *, s16 *);
extern u16 sHuffBits;
extern u16 sHuffBitCount;

/* Decodes Huffman-coded samples from the shared bit buffer into out until outCount values are filled, switching to the next block table as each block's range is reached; returns the number of values written or -1 on read failure. */ s16 huffmanDecodeBlock(Ent *blocks, s16 *out, s16 outCount, u16 *blockIndexOut, s32 src) {
    s16 node = 0;
    u16 bit;
    s16 child;
    s16 blockIdx;
    Book *book;
    Node *tree;
    s16 i;
    s16 symbol;
    u16 elemCount;
    u16 elemIdx;
    u16 elemLen;

    *blockIndexOut = 0;
    blockIdx = 0;
    book = blocks[blockIdx].f10;
    tree = book->m20;
    i = 0;
    while (i < outCount) {
        if (sHuffBitCount != 0) {
            bit = sHuffBits & 0x8000;
            sHuffBits <<= 1;
            sHuffBitCount--;
            if (bit) {
                child = tree[node].r;
            } else {
                child = tree[node].l;
            }
            if (tree[child].l != 0x800) {
                node = child;
            } else {
                symbol = tree[child].r;
                node = 0;
                if ((symbol & 0xF00) == 0 || (symbol & 0xF00) == 0xF00) {
                    out[i] = symbol;
                    i++;
                } else if (symbol == 0x900) {
                    symbol = sHuffBits;
                    if (!(u16)readPackedBits(&sHuffBits, book->mE, 1, 0, src)) {
                        return -1;
                    }
                    symbol |= sHuffBits >> sHuffBitCount;
                    sHuffBits <<= 0x10 - sHuffBitCount;
                    out[i] = symbol;
                    i++;
                } else if ((symbol & 0xF00) == 0xA00) {
                    elemIdx = symbol & 0xFF;
                    elemLen = book->m1C[elemIdx].m1AE;
                    elemCount = copyElemValues(&book->m1C[elemIdx], &out[i]);
                    i += elemCount;
                } else if ((symbol & 0xF00) == 0xB00) {
                    while (i < outCount) {
                        out[i++] = 0;
                    }
                    {
                    while (blocks[blockIdx].f4 + blocks[blockIdx].f8 <= outCount) {
                        blockIdx++;
                        (*blockIndexOut)++;
                    }
                    }
                    return outCount;
                } else {
                }
                if (i >= blocks[blockIdx].f4 + blocks[blockIdx].f8) {
                    blockIdx++;
                    (*blockIndexOut)++;
                    book = blocks[blockIdx].f10;
                    tree = book->m20;
                    if (blockIdx >= 3) {
                        __builtin_mips_debug_break_1_2();
                    }
                }
            }
        } else {
            if (!(u16)readPackedBits(&sHuffBits, 0x10, 1, 0, src)) {
                return -1;
            }
            sHuffBitCount += 0x10;
        }
    }
    return i;
}
