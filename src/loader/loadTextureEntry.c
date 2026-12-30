#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* Partial candidate from function #747324309571 in project #174; rechecked locally. */
void clearImageDesc(s32);
void initImageDesc(void *, s8, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 textureEntries;
extern s32 paletteColors;
/* Loads one entry of the texture table: works out the aligned row and byte size, copies its palette into paletteColors and hands the texture to the loader. */ s32 loadTextureEntry(s32 dest, s32 index, s32 arg2, s32 arg3, u8 *palette, s32 arg5)
{
  s32 paletteFlag;
  int bitsPerPixel;
  int bitsPerPixel2;
  int paletteSize;
  short count;
  int width;
  int bitsPerPixel3;
  int width2;
  s32 paletteBytes;
  s32 alignedWidth;
  s32 totalBits;
  s32 alignedWidth2;
  s32 format;
  s32 byteSize;
  u8 color;
  void *entry;
  s32 formatArg;
  int zero;
  entry = (void *) ((s32) index);
  entry = textureEntries + (((s32) entry) * 0x1C);
  bitsPerPixel = *((s16 *) (((char *) entry) + 8));
  width = *((s16 *) (((char *) entry) + 0xA));
  if (bitsPerPixel == 8)
  {
    alignedWidth = (width + 7) & (~7);
  }
  else
    if (bitsPerPixel == 4)
  {
    alignedWidth = (width + 0xF) & (~0xF);
  }
  else
    if (bitsPerPixel == 0x10)
  {
    alignedWidth = (width + 3) & (~3);
  }
  else
  {
    alignedWidth = 0;
  }
  totalBits = (alignedWidth * (*((s16 *) (((char *) entry) + 0xC)))) * (*((s16 *) (((char *) entry) + 8)));
  if (totalBits < 0)
  {
    totalBits += 7;
  }
  byteSize = totalBits >> 3;
  do
  {
    paletteSize = *((s16 *) (((char *) entry) + 0xE));
  }
  while (0);
  zero = 0;
  if (paletteSize > zero)
  {
    s32 colorIndex;
    paletteBytes = paletteSize * 2;
    colorIndex = 0;
    if (paletteSize > 0)
    {
      count = paletteSize;
      for (;;)
      {
        color = *(palette + colorIndex);
        if (!(color & 0xFF000000))
        {
          *((s32 *) ((index * 4) + paletteColors)) = (s32) color;
          paletteFlag = 1;
        }
        else
        {
          colorIndex += 1;
          if (colorIndex < count)
          {
            continue;
          }
        }
        break;
      }

    }
    if (colorIndex == (*((s16 *) (((char *) entry) + 0xE))))
    {
      *((s32 *) ((index * 4) + paletteColors)) = 0xFF000000;
      paletteFlag = 0;
    }
  }
  else
  {
    paletteBytes = 0;
    paletteFlag = 1;
  }
  bitsPerPixel3 = *((s16 *) (((char *) entry) + 8));
  format = -1;
  if ((*((s16 *) (((char *) entry) + 0xE))) > 0)
  {
    if (bitsPerPixel3 == 8)
    {
      format = 0x20;
      if (paletteFlag != 0)
      {
        format = 0x1E;
      }
    }
    else
    {
      format = 0x16;
      if (paletteFlag != 0)
      {
        format = 0x14;
      }
    }
  }
  else
    if (bitsPerPixel3 == 0x10)
  {
    format = 5;
  }
  else
    if (bitsPerPixel3 == 0x18)
  {
    format = 8;
  }
  else
    if (bitsPerPixel3 == 0x20)
  {
    format = 0xC;
  }
  formatArg = format;
  clearImageDesc(dest);
  {
    bitsPerPixel2 = *((s16 *) (((char *) entry) + 8));
    width2 = *((s16 *) (((char *) entry) + 0xA));
    if (bitsPerPixel2 == 8)
    {
      alignedWidth2 = (width2 + 7) & (~7);
    }
    else
      if (bitsPerPixel2 == 4)
    {
      alignedWidth2 = (width2 + 0xF) & (~0xF);
    }
    else
      if (bitsPerPixel2 == 0x10)
    {
      alignedWidth2 = (width2 + 3) & (~3);
    }
    else
    {
      alignedWidth2 = 0;
    }
    initImageDesc((void *) dest, formatArg, *((s16 *) (((char *) entry) + 0xA)), *((s16 *) (((char *) entry) + 0xC)), alignedWidth2, (s32) (*((s16 *) (((char *) entry) + 0xC))), arg3, byteSize, arg2, arg5, paletteBytes, (s32) palette, (s32) (*((s16 *) (((char *) entry) + 0xE))));
  }
  return 1;
}


