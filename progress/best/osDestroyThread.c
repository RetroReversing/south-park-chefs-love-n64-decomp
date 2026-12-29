/* identical to func_80061840 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010B0A0 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010B0A0 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010B0A0 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800716C0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A180 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001B880 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068910 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010B0A0 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010B0A0 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010B0A0 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C860 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010B0A0 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078CA0 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010B0A0 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005DF20 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010B0A0 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010B0A0 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A2630 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010B0A0 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010B0A0 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010B0A0 in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 func_8010AF14();
s32 func_8010B430();
s32 func_8010B450();
s32 func_8010D320();
extern void *D_800C041C;
extern void *D_800C0420;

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
void func_8010B0A0(void *thread)
{
  s32 savedIntLevel;
  OSThread *cur;
  OSThread *prev;
  OSThread *walk;

  cur = thread;
  savedIntLevel = func_8010B430();
  if (thread == NULL)
  {
    cur = D_800C0420;
  }
  else if (((OSThread *)cur)->state != 1)
  {
    func_8010D320(((OSThread *)cur)->queue, cur);
  }

  if (D_800C041C == cur)
  {
    D_800C041C = ((OSThread *)cur)->next;
    goto done;
  }
  goto walk;
unlink:
  prev->next = ((OSThread *)cur)->next;
  goto done;
walk:
  prev = D_800C041C;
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
  if (cur == D_800C0420)
  {
    func_8010AF14();
  }
  func_8010B450(savedIntLevel);
}
