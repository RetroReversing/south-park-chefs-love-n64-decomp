#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* Builds a table of running offsets: each entry takes the current offset, then advances it by the entry's size. Entries with bit 0 set in their size are stored with that bit set and advance one byte further. */
void buildOffsetTable(s32 *offsets, s32 offset, u16 *sizes, s32 lastIndex)
{
  s32 i;
  for (i = 0; i <= lastIndex; i++)
  {
    if ((*sizes) & 1)
    {
      s32 next;
      *offsets = offset | 1;
      next = offset + 1;
      offset = next + (*sizes);
    }
    else
    {
      *offsets = offset;
      offset += *sizes;
    }
    sizes++;
    offsets++;
  }
}
