#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8012A194 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801310C8 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPLoadSync
#define gDPLoadSync(pkt) gDPNoParam(pkt, 0xE6)
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
#ifndef gSetImage
#define gSetImage(pkt, cmd, fmt, siz, width, i) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL((width) - 1, 0, 12); _g->words.w1 = (unsigned int)(i); }
#endif
#ifndef gDPSetTextureImage
#define gDPSetTextureImage(pkt, f, s, w, i) gSetImage(pkt, 0xFD, f, s, w, i)
#endif
#ifndef gDPSetTile
#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9); _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4); }
#endif
#ifndef gDPTileSync
#define gDPTileSync(pkt) gDPNoParam(pkt, 0xE8)
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
#ifndef gSPSetOtherMode
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (unsigned int)(data); }
#endif
extern s32 lastTextureAddr;
extern s32 pipeSyncEmitted;
typedef union 
{
  struct 
  {
    unsigned int w0;
    unsigned int w1;
  } words;
  long long force_structure_alignment;
} Gfx;
extern Gfx *gfxDlCursor;
/* Emits RDP commands that point the texture at texAddr for the given mode (4, 8 or 0x10), skipping it when that address is already set. */ s32 setTextureImageForMode(s32 mode, s32 texAddr)
{
  s32 result;
  s32 word0;
  result = 1;
  if (lastTextureAddr == texAddr)
  {
    goto done;
  }
  lastTextureAddr = texAddr;
  if (pipeSyncEmitted == 0)
  {
    pipeSyncEmitted = 1;
    gDPPipeSync(gfxDlCursor++);
  }
  if (mode == 4)
  {
    gSPSetOtherMode(gfxDlCursor++, 0xe3, 14, 2, 0x8000);
    gDPSetTextureImage(gfxDlCursor++, 0, 2, 1, texAddr);
    gDPTileSync(gfxDlCursor++);
    gDPSetTile(gfxDlCursor++, 0, 0, 0, 0x100, 7, 0, 0, 0, 0, 0, 0, 0);
    gDPLoadSync(gfxDlCursor++);
    gRawWords(gfxDlCursor++, 0xF0000000, 0x07030000 | 0xC000);
    gDPPipeSync(gfxDlCursor++);
  }
  else
    if (mode == 8)
  {
    word0 = 0x073F0000;
    gSPSetOtherMode(gfxDlCursor++, 0xe3, 14, 2, 0x8000);
    gDPSetTextureImage(gfxDlCursor++, 0, 2, 1, texAddr);
    gDPTileSync(gfxDlCursor++);
    gDPSetTile(gfxDlCursor++, 0, 0, 0, 0x100, 7, 0, 0, 0, 0, 0, 0, (mode == 8) * 0);
    gDPLoadSync(gfxDlCursor++);
    gRawWords(gfxDlCursor++, 0xF0000000, word0 | 0xC000);
    gDPPipeSync(gfxDlCursor++);
  }
  else
  {
    result = 0;
    if (mode == 0x10)
    {
      gRawWords(gfxDlCursor++, 0xE3001001, 0);
    }
    else
    {
      goto done;
    }
  }
zero:
  result = 0;
done:
  return result;
}

