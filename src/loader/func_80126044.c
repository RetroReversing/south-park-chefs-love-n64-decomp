#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80117B6C in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *findPageEntry(u16);                           /* extern */
M2C_UNK releaseSlotMapping(void *, void *);              /* extern */
extern u8 blockTemplate[];

/* Takes the head slot off the page cache's LRU list, unbinds its virtual page, and returns it cleared. */ void *func_80126044(void) {
  u8 *cache;
  void **prevLink;
  void *headLink;
  void *slot;
  void *nextSlot;
  cache = blockTemplate;
  slot = M2C_FIELD(cache, M2C_UNK **, 0x12C0);
  prevLink = M2C_FIELD(slot, void ***, 4);
  headLink = cache + 0x12C0;
  if (prevLink != NULL)
  {
    *prevLink = M2C_FIELD(slot, M2C_UNK **, 0);
  }
  else
  {
    M2C_FIELD(cache, M2C_UNK **, 0x12C0) = (void *) M2C_FIELD(slot, M2C_UNK **, 0);
    M2C_FIELD(M2C_FIELD(slot, M2C_UNK **, 0), M2C_UNK **, 4) = NULL;
  }
  nextSlot = M2C_FIELD(slot, M2C_UNK **, 0);
  if (nextSlot != NULL)
  {
    M2C_FIELD(nextSlot, M2C_UNK **, 4) = (void *) M2C_FIELD(slot, M2C_UNK **, 4);
  }
  else
  {
    M2C_FIELD(headLink, M2C_UNK **, 4) = (void *) M2C_FIELD(slot, M2C_UNK **, 4);
    *M2C_FIELD(slot, M2C_UNK **, 4) = 0;
  }
  releaseSlotMapping(slot, headLink);
  if ((M2C_FIELD(slot, u16 *, 8)) != 0xFFFF)
  {
    void *pageEntry;
    pageEntry = findPageEntry((M2C_FIELD(slot, u16 *, 8)));
    *(u8 *)(M2C_FIELD(pageEntry, s32 *, 0x10) + (M2C_FIELD(slot, u16 *, 8) - M2C_FIELD(pageEntry, u16 *, 4))) = 0xFF;
    M2C_FIELD(slot, u16 *, 8) = 0xFFFFU;
  }
  M2C_FIELD(slot, s32 *, 0xC) = 0;
  return slot;
}


