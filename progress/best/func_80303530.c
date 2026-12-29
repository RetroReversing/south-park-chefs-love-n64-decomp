/* identical to func_80061C60 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osStartThread in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303530 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004D890 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303530 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303530 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303530 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80079890 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303530 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CCF0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045CB0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80023BB0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069020 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303530 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303530 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303530 in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303530 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000BB40 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80196410 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303530 in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007CE90 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303530 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303530 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303530 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303530 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303530 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303530 in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80057950 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303530 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021200 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303530 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303530 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004340 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303530 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043540 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303530 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303530 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303530 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303530 in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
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

extern OSThread *D_80303EA0;
extern OSThread *D_80303E98;
u32 func_80301870(void);
void func_80301890(u32);
void func_803014A4(OSThread **);
void func_803015AC(OSThread **, OSThread *);
OSThread *func_803015F4(OSThread **);
void func_80301604(void);

/* Makes a thread runnable. A stopped thread goes straight onto the run queue; a
   thread that is waiting on a queue is moved to the run queue. If the running
   thread has lower priority than the new head of the run queue, it is preempted.
   Runs with interrupts disabled. */
void func_80303530(OSThread *thread) {
    register u32 saved_int_mask = func_80301870();

    switch (thread->state) {
        case (1 << 3):
            thread->state = (1 << 1);
            func_803015AC(&D_80303E98, thread);
            break;
        case (1 << 0):
            if (thread->queue == 0 || thread->queue == &D_80303E98) {
                thread->state = (1 << 1);
                func_803015AC(&D_80303E98, thread);
            } else {
                thread->state = (1 << 3);
                func_803015AC(thread->queue, thread);
                func_803015AC(&D_80303E98, func_803015F4(thread->queue));
            }
            break;
    }

    if (D_80303EA0 == 0) {
        func_80301604();
    } else if (D_80303EA0->priority < D_80303E98->priority) {
        D_80303EA0->state = (1 << 1);
        func_803014A4(&D_80303E98);
    }

    func_80301890(saved_int_mask);
}
