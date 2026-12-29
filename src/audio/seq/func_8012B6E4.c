#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_801455DC in Re-Volt (matched), with its names changed by decompdecomp */
/* identical to func_8010BC54 in NFL QBC '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80119EF4 in NFL QBC 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803CDFE4_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010DE1C in All-Star Baseball 20 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8011D384 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* Reads a big-endian u16 from the stream's byte cursor (at offset +8) and advances it by two bytes. */ s16 func_8012B6E4(void *stream)
{
    u8 *cursor;
    s32 hi;
    s32 lo;

    cursor = *(u8 **)((char *)stream + 8);
    hi = *cursor;
    cursor += 1;
    *(u8 **)((char *)stream + 8) = cursor;
    lo = *cursor;
    cursor += 1;
    *(u8 **)((char *)stream + 8) = cursor;
    return (s16)((hi << 8) | lo);
}
