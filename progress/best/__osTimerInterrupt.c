/* identical to func_80061ED4 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004DC54 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006D024 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045FE4 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F974 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070EF4 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E754 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060CF4 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8009CA34 in CyberTiger (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osTimerInterrupt in ALL STAR TENNIS '99 (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef void *OSMesg;
typedef struct OSMesgQueue_s OSMesgQueue;
typedef struct OSTimer_s {
    struct OSTimer_s *next;
    struct OSTimer_s *prev;
    OSTime interval;
    OSTime value;
    OSMesgQueue *mq;
    OSMesg msg;
} OSTimer;
extern OSTimer *D_800C04C0;
extern u32 D_800CCB18;
extern u32 osGetCount(void);
extern void __osSetCompare(u32);
extern void __osSetTimerIntr(OSTime);
extern OSTime __osInsertTimer(OSTimer *);
extern void func_8010CD80(OSMesgQueue *, OSMesg, s32);

/* Runs on the compare interrupt. Fires every timer whose time has come and reprograms the compare register for the next one. Periodic timers are re-inserted. */
void __osTimerInterrupt(void) {
    OSTimer *timer;
    u32 count;
    u32 elapsed;

    if (D_800C04C0->next == D_800C04C0) {
        return;
    }
    for (;;) {
        timer = D_800C04C0->next;

        if (timer == D_800C04C0) {
            __osSetCompare(0);
            D_800CCB18 = 0;
            break;
        }

        count = osGetCount();
        elapsed = count - D_800CCB18;
        D_800CCB18 = count;

        if (elapsed < timer->value) {
            timer->value -= elapsed;
            __osSetTimerIntr(timer->value);
            break;
        }

        timer->prev->next = timer->next;
        timer->next->prev = timer->prev;
        timer->next = 0;
        timer->prev = 0;

        if (timer->mq != 0) {
            func_8010CD80(timer->mq, timer->msg, 0);
        }

        if (timer->interval != 0) {
            timer->value = timer->interval;
            __osInsertTimer(timer);
        }
    }
}
