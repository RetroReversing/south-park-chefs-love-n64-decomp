/* identical to func_800619A0 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osRecvMesg in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010CC00 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A130 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010CC00 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010CC00 in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80084210 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010CC00 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078780 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010CC00 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C920 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045880 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001B950 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068BF0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001DC80 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070880 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010CC00 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010CC00 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010CC00 in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010CC00 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005EE70 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000C900 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80192750 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010CC00 in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007CBD0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010CC00 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010CC00 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010CC00 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010CC00 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010CC00 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010CC00 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FF700 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800575C0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010CC00 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800208E0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010CC00 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010CC00 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004190 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010CC00 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80042170 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010CC00 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010CC00 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010CC00 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010CC00 in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef void *OSMesg;
typedef s32 OSPri;

typedef struct OSThread_s {
    struct OSThread_s *next;
    OSPri priority;
    struct OSThread_s **queue;
    struct OSThread_s *tlnext;
    u16 state;
} OSThread;

typedef struct OSMesgQueue_s {
    OSThread *mtqueue;
    OSThread *fullqueue;
    s32 validCount;
    s32 first;
    s32 msgCount;
    OSMesg *msg;
} OSMesgQueue;

extern OSThread *D_800C0420;
extern u32 func_8010B430(void);
extern void func_8010B450(u32);
extern void func_8010ADB4(OSThread **);
extern OSThread *func_8010AF04(OSThread **);
extern void func_8010D200(OSThread *);

/* Receives the next message from a queue. If the queue is empty, flag 0 returns -1 at once; otherwise the thread blocks until a message arrives. Copies the message to *msg if msg is non-null, then wakes the first blocked sender. */
/* Receives the next message from a queue, blocking when flags is nonzero and the queue is empty. */ s32 func_8010CC00(OSMesgQueue *mq, OSMesg *msg, s32 flags) {
    register u32 savedInt;

    savedInt = func_8010B430();

    while (mq->validCount == 0) {
        if (flags == 0) {
            func_8010B450(savedInt);
            return -1;
        } else {
            D_800C0420->state = (1 << 3);
            func_8010ADB4(&mq->mtqueue);
        }
    }

    if (msg != 0) {
        *msg = mq->msg[mq->first];
    }

    mq->first = (mq->first + 1) % mq->msgCount;
    mq->validCount--;

    if (mq->fullqueue->next != 0) {
        func_8010D200(func_8010AF04(&mq->fullqueue));
    }

    func_8010B450(savedInt);
    return 0;
}
