/* identical to func_80061840 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80301790 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80301790 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80301790 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800716C0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A180 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001B880 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068910 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80301790 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80301790 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80301790 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C860 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80301790 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078CA0 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80301790 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005DF20 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80301790 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80301790 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A2630 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80301790 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80301790 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80301790 in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 func_80301604();
s32 func_80301870();
s32 func_80301890();
s32 func_80303650();
extern void *D_80303E9C;
extern void *D_80303EA0;

typedef struct OSThread
{
  u8 pad00[4];
  s32 priority;
  void *queue;
  struct OSThread *next;
  u16 state;
} OSThread;

/* Removes a thread (the running thread when arg is NULL) from the thread list and the
 * run queue, then restores the interrupt level saved on entry. The running thread is
 * cleared when it is destroyed. */
void func_80301790(void *thread)
{
  s32 savedIntLevel;
  OSThread *cur;
  OSThread *prev;
  OSThread *walk;

  cur = thread;
  savedIntLevel = func_80301870();
  if (thread == NULL)
  {
    cur = D_80303EA0;
  }
  else if (((OSThread *)cur)->state != 1)
  {
    func_80303650(((OSThread *)cur)->queue, cur);
  }

  if (D_80303E9C == cur)
  {
    D_80303E9C = ((OSThread *)cur)->next;
    goto done;
  }
  goto walk;
unlink:
  prev->next = ((OSThread *)cur)->next;
  goto done;
walk:
  prev = D_80303E9C;
  walk = prev->next;
  if (walk != NULL)
  {
    do
    {
      if (walk == cur)
      {
        goto unlink;
      }
      prev = walk;
      walk = walk->next;
    }
    while (walk != NULL);
  }
done:
  if (cur == D_80303EA0)
  {
    func_80301604();
  }
  func_80301890(savedIntLevel);
}
