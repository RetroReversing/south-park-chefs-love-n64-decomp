#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
/* Returns the first entry on the queue's list whose type and subtype match and whose state is neither 3 nor 4, or NULL. */ void *eventQueueFindActive(void *queue, s32 eventType, unsigned char eventSubtype)
{
  u8 state;
  void *entry;
  eventType &= 0xFF;
  eventSubtype &= 0xFF;
  entry = *((void **) (((char *) queue) + 0x64));
  while (entry != NULL)
  {
    if (*((u8 *) (((char *) entry) + 0x32)) == eventType && *((u8 *) (((char *) entry) + 0x31)) == eventSubtype)
    {
      state = *((u8 *) (((char *) entry) + 0x35));
      if (state == 3)
      {
      }
      else if (state == 4)
      {
      }
      else
      {
        return entry;
      }
    }
    entry = *((void **) (((char *) entry) + 0));
  }
  return NULL;
}

