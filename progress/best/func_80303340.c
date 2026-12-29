/* identical to func_80068E50 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303340 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004D7C0 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303340 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303340 in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085A30 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303340 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800797C0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303340 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CB80 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045B40 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001C600 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068EB0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F4A0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070BD0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80303340 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80303340 in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 func_803014A4();
s32 func_803015AC();
s32 func_80301870();
s32 func_80301890();
s32 func_80303650();
extern void *D_80303E98;
extern void *D_80303EA0;

/* Thread control block fields used here: next at 0x00, priority at 0x04, queue at 0x08, state at 0x10. */
typedef struct OSThreadRec {
    struct OSThreadRec *next;
    s32 priority;
    void *queue;
    u8 pad0C[4];
    u16 state;
} OSThreadRec;

/* Sets a thread's priority (NULL means the running thread). A queued thread is moved to the queue
 * for its new priority. If the highest runnable thread now outranks the running thread, the running
 * thread yields to the run queue. Interrupts are masked for the whole update. */
void func_80303340(void *t, s32 pri)
{
    s32 new_var;
    s32 saved_mask;
    t = t;
    saved_mask = func_80301870();
    if (t == NULL)
    {
        t = D_80303EA0;
    }
    if (((OSThreadRec *)t)->priority != pri)
    {
        new_var = t != D_80303EA0;
        ((OSThreadRec *)t)->priority = pri;
        if (new_var && (((OSThreadRec *)t)->state != 1))
        {
            func_80303650(((OSThreadRec *)t)->queue, t);
            func_803015AC(((OSThreadRec *)t)->queue, t);
        }
        if (((OSThreadRec *)D_80303EA0)->priority < ((OSThreadRec *)D_80303E98)->priority)
        {
            ((OSThreadRec *)D_80303EA0)->state = 2;
            func_803014A4(&D_80303E98);
        }
    }
    func_80301890(saved_mask);
}
