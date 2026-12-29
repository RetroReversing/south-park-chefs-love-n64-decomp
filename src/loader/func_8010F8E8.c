#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_801027E4 in NFL QBC 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80266C80_code_8024E5F0 in Turok 2: Seeds of Ev (matched), with its names changed by decompdecomp */
/* identical to func_80138D84 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to func_8010EC30 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* Compares size bytes of a and b, a word at a time when both are aligned. Returns -1, 0 or 1, like memcmp. */ s32 func_8010F8E8(u32 a, s32 b, s32 size) {
    u32 ptrA;
    s32 ptrB;
    u32 end;
    u8 byteA;
    u8 byteB;

    ptrA = a;
    ptrB = b;
    end = ptrA + size;
    if (size < 4) goto block_17;
    if (ptrA & 3) goto block_17;
    if (ptrB & 3) goto block_17;
    end -= 4;
    if (end < ptrA) {
        end += 4;
        goto block_16;
    }
loop_6:
    if (*(s32 *)ptrA != *(s32 *)ptrB) goto block_8;
    ptrA += 4;
    goto block_10;
block_8:
    ptrA -= 4;
    ptrB -= 4;
    goto block_11;
block_10:
    ptrB += 4;
    if (end >= ptrA) goto loop_6;
block_11:
    end += 4;
    goto block_16;
block_12:
    byteA = *(u8 *)ptrA;
    byteB = *(u8 *)ptrB;
    if (byteA == byteB) goto block_15;
    if (byteA < byteB) return -1;
    return 1;
block_15:
    ptrA += 1;
    ptrB += 1;
block_16:
block_17:
    if (ptrA < end) goto block_12;
    return 0;
}

