#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
void alLink(void *, void *);
void alUnlink(void *);
void copyBytes(s32, void *, s32);
s32 osSetIntMask(s32);

/* Queues an event into an event queue after a delay: takes a free node from queue[0], copies the event
 * into it and inserts it in delta order into the active list at queue + 8. A delay of 0x7FFFFFFF
 * is kept at the end of the list with a delta of 0. Interrupts are masked while the list changes. */
void alEvtqPostEvent(s32 *queue, s32 event, s32 delay) {
  s32 *freeNode, *cursor, *nextNode;
  s32 isForever, oldMask;
  isForever=0;
  oldMask=osSetIntMask(1);
  freeNode=(s32*)queue[0];
  if(freeNode==0) { osSetIntMask(oldMask); return; }
  alUnlink(freeNode);
  isForever=0;
  copyBytes(event,(char*)freeNode+0xC,0x10);
  if(delay==0x7FFFFFFF) isForever=-1;
  cursor=(s32*)((char*)queue+8);
  if(cursor!=0) do {
    nextNode=(s32*)*cursor;
    if(nextNode==0) {
      if(isForever!=0) freeNode[2]=0; else freeNode[2]=delay;
      alLink(freeNode,cursor); break;
    }
    if(delay<nextNode[2]) {
      freeNode[2]=delay; nextNode[2]-=delay; alLink(freeNode,cursor); break;
    }
    delay-=nextNode[2]; cursor=nextNode;
  } while(cursor!=0);
  osSetIntMask(oldMask);
}

