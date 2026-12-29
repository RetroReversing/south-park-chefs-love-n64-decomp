#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8011C878 in NFL QBC 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BAA54 in WWF: Attitude (matched), with its names changed by decompdecomp */
/* identical to func_8010706C in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
extern s32 pixelWriteIndex;
extern s32 pixelWriteBase;
extern u16 pixelWriteValue;

/* Writes the current 16-bit pixel value as three bytes at pixel index pixelWriteIndex in pixelWriteBase (3 bytes per pixel). */ void func_801019A4(void) {
    *(u8 *)((pixelWriteIndex * 3) + pixelWriteBase) = *(volatile u16 *)&pixelWriteValue;
    *(u8 *)((pixelWriteIndex * 3) + pixelWriteBase + 1) = (u8)(*(u32 *)&pixelWriteValue >> 8);
    *(u8 *)((pixelWriteIndex * 3) + pixelWriteBase + 2) = *(u8 *)((u8 *)&pixelWriteValue + 3);
}

