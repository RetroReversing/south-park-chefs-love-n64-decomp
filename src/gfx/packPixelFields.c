#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern u8 pixelFormatTable[];

/* One 0x34-byte pixel format: a bit mask and a signed shift for each channel
   (negative shifts right). */
typedef struct {
    u8 pad0[0x14];
    u32 redMask;
    u32 greenMask;
    u32 blueMask;
    u32 alphaMask;
    s32 redShift;
    s32 greenShift;
    s32 blueShift;
    s32 alphaShift;
} PixelFormat;

/* Repacks a 32-bit RGBA pixel into the given format: each channel is shifted and masked
   into place, and bits the format does not use are set to 1. */
s32 packPixelFields(u32 pixel, s32 formatIndex)
{
  u32 red = (pixel >> 16) & 0xFF;
  u32 green = (pixel & 0xFF00) >> 8;
  u32 blue = pixel & 0xFF;
  u32 alpha = pixel >> 24;
  PixelFormat *fmt = (PixelFormat *) (pixelFormatTable + (formatIndex * 0x34));
  u32 unusedBits;
  if (fmt->redShift < 0) {
    red = (red >> (-(fmt->redShift))) & (fmt->redMask);
  } else {
    red = (red << (fmt->redShift)) & (fmt->redMask);
  }
  if (fmt->greenShift < 0) {
    green = (green >> (-(fmt->greenShift))) & (fmt->greenMask);
  } else {
    green = (green << (fmt->greenShift)) & (fmt->greenMask);
  }
  if (fmt->blueShift < 0) {
    blue = (blue >> (-(fmt->blueShift))) & (fmt->blueMask);
  } else {
    blue = (blue << (fmt->blueShift)) & (fmt->blueMask);
  }
  if (fmt->alphaShift < 0) {
    alpha = (alpha >> (-(fmt->alphaShift))) & (fmt->alphaMask);
  } else {
    alpha = (alpha << (fmt->alphaShift)) & (fmt->alphaMask);
  }
  unusedBits = ~((((fmt->redMask) | (fmt->greenMask)) | (fmt->blueMask)) | (fmt->alphaMask));
  return (((red | green) | blue) | alpha) | unusedBits;
}

