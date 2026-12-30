#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct 
{
  s32 debugTextId;
  char pad4[0x258];
  s16 refEntryCount;
  char pad25E[0x2];
  s32 recordTable;
  s32 m264;
  s32 refTable;
  s32 m26C;
  s16 subsystemCount;
  char pad272[0x2];
  s32 m274;
  s32 subsystemTable;
  char pad27C[0x4];
  s32 m280;
  char pad284[0x4];
  s32 m288;
  s32 m28C;
  char pad290[0x4];
  s32 m294;
  s32 m298;
  s32 m29C;
  s32 m2A0;
} Rec_func_802017B4_D_8006EC90;
extern Rec_func_802017B4_D_8006EC90 gOverlayState;
typedef struct 
{
  s32 refHandle;
  s16 refCount;
} Rec_func_802017B4_temp_v1;
void freeAllocation(s32);
void memsetBytes(void *, s32, s32);
void closeStream(s32);
void releaseOverlayImages(void);
void releaseResourceEntry(s32);
void releaseOverlayEntries(s32);
void freeOverlaySlots(void);
void releaseOverlayRecords(s32);

/* Unloads everything this overlay loaded: releases refcounted resource entries,
 * frees the record, subsystem and reference tables, then zeroes the state block. */
void unloadOverlayState(void)
{
  s32 *cachedPtr;
  s32 cachedHandle;
  s32 i;
  s32 __repair_phase_var_s0;
  void *refEntry;

  i = 0;
  if (gOverlayState.refEntryCount > 0)
  {
    do
    {
      if ((*((s32 *) ((gOverlayState.recordTable + (i * 0x1C)) + 4))) & 1)
      {
        refEntry = (void *) (gOverlayState.refTable + (i * 8));
        if ((((Rec_func_802017B4_temp_v1 *) refEntry)->refHandle != (-1)) && (((Rec_func_802017B4_temp_v1 *) refEntry)->refCount == 0))
        {
          releaseResourceEntry(i);
        }
      }
      i += 1;
    }
    while (i < gOverlayState.refEntryCount);
  }
  releaseOverlayImages();
  if (gOverlayState.debugTextId != 0)
  {
    closeStream(gOverlayState.debugTextId);
  }
  releaseOverlayRecords(1);
  releaseOverlayEntries(1);
  if (gOverlayState.recordTable != 0)
  {
    freeAllocation(gOverlayState.recordTable);
  }
  freeOverlaySlots();
  do
  {
    do
    {
      do
      {
        __repair_phase_var_s0 = 0;
      }
      while (0);
    }
    while (0);
  }
  while (0);
  if (gOverlayState.subsystemCount > 0)
  {
    do
    {
      cachedPtr = *((s32 **)((gOverlayState.subsystemTable + (__repair_phase_var_s0 * 0x49C)) + 0x488));
      if (cachedPtr != NULL)
      {
        freeAllocation(*cachedPtr);
        freeAllocation(*((s32 *) ((gOverlayState.subsystemTable + (__repair_phase_var_s0 * 0x49C)) + 0x488)));
      }
      freeAllocation(*(*((s32 ***) ((gOverlayState.subsystemTable + (__repair_phase_var_s0 * 0x49C)) + 0x484))));
      cachedHandle = *((s32 *) ((gOverlayState.subsystemTable + (__repair_phase_var_s0 * 0x49C)) + 0x484));
      freeAllocation(cachedHandle);
      __repair_phase_var_s0 += 1;
    }
    while (__repair_phase_var_s0 < gOverlayState.subsystemCount);
  }
  if (gOverlayState.m26C != 0)
  {
    freeAllocation(gOverlayState.m26C);
  }
  if (gOverlayState.subsystemTable != 0)
  {
    freeAllocation(gOverlayState.subsystemTable);
  }
  if (gOverlayState.m274 != 0)
  {
    freeAllocation(gOverlayState.m274);
  }
  if (gOverlayState.m2A0 != 0)
  {
    freeAllocation(gOverlayState.m2A0);
  }
  if (gOverlayState.refTable != 0)
  {
    freeAllocation(gOverlayState.refTable);
  }
  if (gOverlayState.m294 != 0)
  {
    freeAllocation(gOverlayState.m294);
  }
  if (gOverlayState.m298 != 0)
  {
    freeAllocation(gOverlayState.m298);
  }
  if (gOverlayState.m264 != 0)
  {
    freeAllocation(gOverlayState.m264);
  }
  if (gOverlayState.m29C != 0)
  {
    freeAllocation(gOverlayState.m29C);
  }
  if (gOverlayState.m288 != 0)
  {
    freeAllocation(gOverlayState.m288);
  }
  if (gOverlayState.m28C != 0)
  {
    freeAllocation(gOverlayState.m28C);
  }
  if (gOverlayState.m280 != 0)
  {
    freeAllocation(gOverlayState.m280);
  }
  memsetBytes(&gOverlayState, 0, 0x2A8);
}

