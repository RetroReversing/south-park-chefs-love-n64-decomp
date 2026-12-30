#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern char seqpAssertInfo[];
extern char seqpSourceFile[];
extern void debugAssertNoOp();

inline static char *ptrTableAt(char *table, s32 index)
{
  return table + (index * 4);
}

/* Binary-searches the sorted range table of slot slotIndex (16-byte entries under
   bank+0x60) for the entry whose key2 range (bounds[0..1]) and key1 range (bounds[2..3])
   contain keyA and keyB; returns that entry, or NULL if none matches. */
void *findRangeEntry(char *bank, unsigned char keyA, unsigned char keyB, u32 slotIndex)
{
  char *slotEntry;
  char *rangeTable;
  char *rangeEntry;
  unsigned char *bounds;
  s32 lo;
  s32 hi;
  s32 mid;
  u32 key1;
  u32 key2;

  slotIndex &= 0xff; do { } while (0);
  slotEntry = (*((char **) (bank + 0x60))) + (slotIndex * 16); do { } while (0);
  rangeTable = *((char **) ((*((char **) (bank + 0x60))) + (slotIndex * 16)));
  hi = *((s16 *) (rangeTable + 0xE));
  lo = 1;
  if (rangeTable == NULL)
  {
    debugAssertNoOp(seqpAssertInfo, seqpSourceFile, 886, (*((char **) (bank + 0x60))) + (slotIndex * 16));
  }
  if (hi > 0)
  {
    key1 = keyA & 0xFF;
    key2 = keyB & 0xFF;
    do
    {
      mid = (lo + hi) / 2;
      rangeEntry = *((char **) (ptrTableAt(rangeTable, mid - 1) + 0x10));
      bounds = *((unsigned char **) (rangeEntry + 4));
      if ((((key1 >= bounds[2]) && (key1 <= bounds[3])) && (key2 >= bounds[0])) && (key2 <= bounds[1]))
      {
        return rangeEntry;
      }
      if ((key1 < bounds[2]) || ((key2 < bounds[0]) && (key1 <= bounds[3])))
      {
        hi = mid - 1;
      }
      else
      {
        lo = mid + 1;
      }
    }
    while (lo <= hi);
  }
  return NULL;
}

