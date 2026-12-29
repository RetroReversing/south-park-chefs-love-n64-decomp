/* identical to func_80061AD0 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSendMesg in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803030B0 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A260 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803030B0 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803030B0 in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80084340 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803030B0 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800788B0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803030B0 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CA50 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800459B0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001BA80 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068D20 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001DDB0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070A00 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803030B0 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803030B0 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803030B0 in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803030B0 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005EFA0 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000C740 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80192880 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803030B0 in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007CD00 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803030B0 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803030B0 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803030B0 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803030B0 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803030B0 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803030B0 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FF830 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800576F0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A080 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020A10 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803030B0 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803030B0 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803030B0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D360 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803030B0 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800422A0 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803030B0 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803030B0 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803030B0 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803030B0 in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803030B0 in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef void *OSMesg;
typedef struct OSThread_s OSThread;
struct OSThread_s { struct OSThread_s *next; s32 priority; struct OSThread_s **queue; struct OSThread_s *tlnext; u16 state; };
typedef struct OSMesgQueue_s {
    OSThread    *mtqueue;
    OSThread    *fullqueue;
    s32          validCount;
    s32          first;
    s32          msgCount;
    OSMesg      *msg;
} OSMesgQueue;

extern OSThread *D_80303EA0;
extern u32 func_80301870(void);
extern void func_80301890(u32);
extern void func_803014A4(OSThread **);
extern OSThread *func_803015F4(OSThread **);
extern void func_80303530(OSThread *);

/* Sends msg to mq. If the queue is full, OS_MESG_BLOCK (flags == 1) sleeps the
 * running thread until there is room; otherwise returns -1. Wakes a thread
 * waiting to receive. Returns 0 on success. */
/* Sends a message to a queue, blocking or failing when it is full, and wakes a waiting receiver. */ s32 func_803030B0(OSMesgQueue* mq, OSMesg msg, s32 flags) {
    register u32 saveMask;
    register s32 writeIndex;

    saveMask = func_80301870();

    while ((((  mq  )->validCount)  >= ( mq )->msgCount) ) {
        if (flags == 1 ) {
            D_80303EA0->state = (1 << 3) ;
            func_803014A4(&mq->fullqueue);
        } else {
            func_80301890(saveMask);
            return -1;
        }
    }

    writeIndex = (mq->first + mq->validCount) % mq->msgCount;
    mq->msg[writeIndex] = msg;
    mq->validCount++;

    if (mq->mtqueue->next != 0 ) {
        func_80303530(func_803015F4(&mq->mtqueue));
    }

    func_80301890(saveMask);
    return 0;
}
