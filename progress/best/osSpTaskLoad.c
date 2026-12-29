/* identical to func_80065E40 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A440 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80130510_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80084FF0 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007DED0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006D380 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046470 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A7D0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001DF90 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSendMesg in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000C2C0 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060730 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020B40 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80192C90 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081870 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AD040 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to rspStartTask in All-Star Baseball 20 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80039820 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct RspTask {
    u32 type;
    u32 flags;
    u32 boot;
    u32 bootSize;
    u32 ucode;
    u32 ucodeSize;
    u32 data;
    u32 dataSize;
    u32 stack;
    u32 stackSize;
    u32 output;
    u32 outputSize;
    u32 input;
    u32 inputSize;
    u32 yield;
    u32 yieldSize;
} RspTask;

extern RspTask D_800D1468;

void bcopy(void *, void *, s32);
u32 func_8010D360(void *);
void func_8010D480(void *, s32);
void func_80123998(s32);
s32 __osSpSetPc(u32);
s32 __osSpRawStartDma(s32, u32, void *, u32);
s32 func_80123848(void);

/* Copies the RSP task into the global work block, converts its pointers to physical addresses and boots the RSP. */ void osSpTaskLoad(RspTask *arg0) {
    RspTask *task;

    task = &D_800D1468;
    bcopy(arg0, task, 0x40);
    if (task->ucode) {
        task->ucode = func_8010D360((void *)task->ucode);
    }
    if (task->data) {
        task->data = func_8010D360((void *)task->data);
    }
    if (task->stack) {
        task->stack = func_8010D360((void *)task->stack);
    }
    if (task->output) {
        task->output = func_8010D360((void *)task->output);
    }
    if (task->outputSize) {
        task->outputSize = func_8010D360((void *)task->outputSize);
    }
    if (task->input) {
        task->input = func_8010D360((void *)task->input);
    }
    if (task->yield) {
        task->yield = func_8010D360((void *)task->yield);
    }
    if (task->flags & 1) {
        task->data = task->yield;
        task->dataSize = task->yieldSize;
        arg0->flags &= ~1;
        if (task->flags & 4) {
            task->ucode = *(u32 *)((arg0->yield + 0xBFC) | 0xA0000000);
        }
    }
    func_8010D480(task, 0x40);
    func_80123998(0x2B00);
    do {
    } while (__osSpSetPc(0x04001000) == -1);
    do {
    } while (__osSpRawStartDma(1, 0x04000FC0, task, 0x40) == -1);
    do {
    } while (func_80123848() != 0);
    do {
    } while (__osSpRawStartDma(1, 0x04001000, (void *)task->boot, task->bootSize) == -1);
}
