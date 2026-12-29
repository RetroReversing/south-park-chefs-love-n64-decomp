#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern char gGameFlags[];

/* Returns 1 if flag (ids start at 0x150) is set in its word of gGameFlags, else 0. */
s32 func_80120208(s32 group, s16 flag) {
    char *__base_gGameFlags;
  int temp;
    temp = 1 << (flag - 0x150);
    __base_gGameFlags = gGameFlags;
    return (*(s32 *)(((s32) (group << 0x10) >> 0xE) + __base_gGameFlags) & temp) != 0;
}
