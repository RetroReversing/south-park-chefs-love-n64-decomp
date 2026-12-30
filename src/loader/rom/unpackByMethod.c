#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8012ECF0 in NFL QBC 2000 (matched), with its names changed by decompdecomp */
/* identical to func_8013AAD0 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to func_80128138 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
s32 func_80139600(s32, s32, s32, s32);
/* Unpacks a block when method is 1 (via func_80139600) and returns unpackedSize; any other method leaves the block alone and returns 0. */ s32 unpackByMethod(s32 src, s32 dst, s32 srcSize, s32 unpackedSize, u8 method) {
    s32 result;
    result = 0;
    if ((method != 0)) {
        if ((method == 1)) {
            func_80139600(src, dst, srcSize, unpackedSize);
            result = unpackedSize;
        }
    }
    return result;
}

