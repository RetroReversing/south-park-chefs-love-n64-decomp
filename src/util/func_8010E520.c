#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/**
 * memory move with overlap handling
 */
u32 func_8010E520(u8 *dst, u8 *src, s32 n) {
    u8 *dstCur;
    u32 count;

    dstCur = dst;
    if (n == 0 || dst == src) {
        return (u32) dst;
    }
    if (dst < src) {
        count = (u32) src;
        if ((count | (u32) dst) & 3) {
            if (((count ^ (u32) dst) & 3) || n < 4) {
                count = n;
            } else {
                count = 4 - (count & 3);
            }
            n -= count;
            do {
                *dstCur++ = *src++;
            } while (--count);
        }
        for (count = (u32) n >> 2; count != 0; count--) {
            *(u32 *) dstCur = *(u32 *) src;
            src += 4;
            dstCur += 4;
        }
        for (count = n & 3; count != 0; count--) {
            *dstCur++ = *src++;
        }
    } else {
        src += n;
        dstCur = dst + n;
        count = (u32) src;
        if ((count | (u32) dstCur) & 3) {
            if (((count ^ (u32) dstCur) & 3) || n < 5) {
                count = n;
            } else {
                count &= 3;
            }
            n -= count;
            do {
                *--dstCur = *--src;
            } while (--count);
        }
        for (count = (u32) n >> 2; count != 0; count--) {
            src -= 4;
            dstCur -= 4;
            *(u32 *) dstCur = *(u32 *) src;
        }
        for (count = n & 3; count != 0; count--) {
            *--dstCur = *--src;
        }
    }
    return (u32) dst;
}

