typedef struct { u16 l; u16 r; } Node;
typedef struct { u8 pad0[0x1AE]; u16 m1AE; u8 pad1B0[8]; } ElemList2;
typedef struct { u8 pad0[0xE]; u16 mE; u8 pad10[0xC]; ElemList2 *m1C; Node *m20; } Book;
typedef struct { s32 f0; s32 f4; s32 f8; s32 fC; Book *f10; } Ent;

s32 readPackedBits(u16 *, u16, u16, s16, s32);
s16 copyElemValues(ElemList2 *, s16 *);
extern u16 sHuffBits;
extern u16 sHuffBitCount;

s16 huffmanDecodeBlock(Ent *arg0, s16 *arg1, s16 arg2, u16 *arg3, s32 arg4) {
    s16 node = 0;
    u16 bit;
    s16 next;
    s16 idx;
    Book *book;
    Node *tree;
    s16 i;
    s16 code;
    u16 cnt;
    u16 k;
    u16 len;

    *arg3 = 0;
    idx = 0;
    book = arg0[idx].f10;
    tree = book->m20;
    i = 0;
    while (i < arg2) {
        if (sHuffBitCount != 0) {
            bit = sHuffBits & 0x8000;
            sHuffBits <<= 1;
            sHuffBitCount--;
            if (bit) {
                next = tree[node].r;
            } else {
                next = tree[node].l;
            }
            if (tree[next].l != 0x800) {
                node = next;
            } else {
                code = tree[next].r;
                node = 0;
                if ((code & 0xF00) == 0 || (code & 0xF00) == 0xF00) {
                    arg1[i] = code;
                    i++;
                } else if (code == 0x900) {
                    code = sHuffBits;
                    if (!(u16)readPackedBits(&sHuffBits, book->mE, 1, 0, arg4)) {
                        return -1;
                    }
                    code |= sHuffBits >> sHuffBitCount;
                    sHuffBits <<= 0x10 - sHuffBitCount;
                    arg1[i] = code;
                    i++;
                } else if ((code & 0xF00) == 0xA00) {
                    k = code & 0xFF;
                    len = book->m1C[k].m1AE;
                    cnt = copyElemValues(&book->m1C[k], &arg1[i]);
                    i += cnt;
                } else if ((code & 0xF00) == 0xB00) {
                    while (i < arg2) {
                        arg1[i++] = 0;
                    }
                    {
                    while (arg0[idx].f4 + arg0[idx].f8 <= arg2) {
                        idx++;
                        (*arg3)++;
                    }
                    }
                    return arg2;
                } else {
                }
                if (i >= arg0[idx].f4 + arg0[idx].f8) {
                    idx++;
                    (*arg3)++;
                    book = arg0[idx].f10;
                    tree = book->m20;
                    if (idx >= 3) {
                        __builtin_mips_debug_break_1_2();
                    }
                }
            }
        } else {
            if (!(u16)readPackedBits(&sHuffBits, 0x10, 1, 0, arg4)) {
                return -1;
            }
            sHuffBitCount += 0x10;
        }
    }
    return i;
}
