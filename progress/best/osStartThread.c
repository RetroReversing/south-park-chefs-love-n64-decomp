/* identical to func_80061C60 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osStartThread in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D200 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004D890 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D200 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D200 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D200 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80079890 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D200 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CCF0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045CB0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80023BB0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069020 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D200 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D200 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D200 in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D200 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000BB40 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80196410 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D200 in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007CE90 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D200 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D200 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D200 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D200 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D200 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D200 in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80057950 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D200 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021200 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D200 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D200 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004340 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D200 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043540 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D200 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D200 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D200 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D200 in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef s32 OSPri;
typedef s32 OSId;

typedef struct OSThread_s {
    struct OSThread_s    *next;
    OSPri                 priority;
    struct OSThread_s   **queue;
    struct OSThread_s    *tlnext;
    u16                   state;
    u16                   flags;
    OSId                  id;
    int                   fp;
    void                 *thprof;
    u8                    context[0x1A0];
} OSThread;

extern OSThread *D_800C0420;
extern OSThread *D_800C0418;
u32 func_8010B430(void);
void func_8010B450(u32);
void func_8010ADB4(OSThread **);
void func_8010AEBC(OSThread **, OSThread *);
OSThread *func_8010AF04(OSThread **);
void func_8010AF14(void);

/* Makes a thread runnable. A stopped thread goes straight onto the run queue; a
   thread that is waiting on a queue is moved to the run queue. If the running
   thread has lower priority than the new head of the run queue, it is preempted.
   Runs with interrupts disabled. */
void func_8010D200(OSThread *thread) {
    register u32 saved_int_mask = func_8010B430();

    switch (thread->state) {
        case (1 << 3):
            thread->state = (1 << 1);
            func_8010AEBC(&D_800C0418, thread);
            break;
        case (1 << 0):
            if (thread->queue == 0 || thread->queue == &D_800C0418) {
                thread->state = (1 << 1);
                func_8010AEBC(&D_800C0418, thread);
            } else {
                thread->state = (1 << 3);
                func_8010AEBC(thread->queue, thread);
                func_8010AEBC(&D_800C0418, func_8010AF04(thread->queue));
            }
            break;
    }

    if (D_800C0420 == 0) {
        func_8010AF14();
    } else if (D_800C0420->priority < D_800C0418->priority) {
        D_800C0420->state = (1 << 1);
        func_8010ADB4(&D_800C0418);
    }

    func_8010B450(saved_int_mask);
}
