#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern u16 bitMaskTable[];
extern u16 signBitTable[];
extern u16 packedBitsLeft;
extern u16 packedBitBuffer;

typedef struct {
    u8 pad0[0x14];
    u16 *m14;
} Rec;

/* Unpacks count fields of bitWidth bits from a bit stream into dst. Fields are read MSB first from 16-bit words; if signExtend is set, negative fields are sign extended. */
s32 readPackedBits(s16 *dst, u16 bitWidth, u16 count, s16 signExtend, Rec *stream) {
    u16 sp6;
    u16 sp8;
    s16 i;

    if (packedBitsLeft == 0) {
        packedBitBuffer = *stream->m14++;
        packedBitsLeft = 0x10;
    }
    i = 0;
    while (i < count) {
        if (packedBitsLeft < bitWidth) {
            sp8 = bitWidth - packedBitsLeft;
            sp6 = packedBitBuffer & bitMaskTable[packedBitsLeft];
            dst[i] = sp6 << sp8;
            packedBitBuffer = *stream->m14++;
            sp6 = packedBitBuffer >> (0x10 - sp8);
            sp6 &= bitMaskTable[sp8];
            dst[i] |= sp6;
            if (signExtend != 0 && (dst[i] & signBitTable[bitWidth])) {
                dst[i] |= ~bitMaskTable[bitWidth];
            }
            packedBitsLeft = 0x10 - sp8;
        } else {
            sp6 = packedBitBuffer >> (packedBitsLeft - bitWidth);
            sp6 &= bitMaskTable[bitWidth];
            dst[i] = sp6;
            if (signExtend != 0 && (dst[i] & signBitTable[bitWidth])) {
                dst[i] |= ~bitMaskTable[bitWidth];
            }
            packedBitsLeft -= bitWidth;
        }
        i++;
    }
    return 1;
}
