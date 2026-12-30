#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8012F678 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801384C0 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern u8 *gfxDlCursor;

typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_801384C0_temp_t0;
typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_func_801384C0_D_80045058;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801384C0_temp_v1;

/* Appends two 8-byte display list commands to gfxDlCursor; each carries an address with 0x80000000 added. */ void gfxEmitAddrPairCmds(s32 secondAddr, s32 firstAddr) {
    void *cmd0;
    u8 *cmd1;

    cmd1 = (void *)(gfxDlCursor);
    cmd0 = gfxDlCursor; cmd1 = (void *)((char *)cmd1 + (s32)(8));
    gfxDlCursor = cmd1;
    (((Rec_func_801384C0_temp_t0 *) cmd0)->m0) = 0xE1000000;
    (((Rec_func_801384C0_temp_t0 *) cmd0)->m4) = (s32) (firstAddr + 0x80000000);
    gfxDlCursor = cmd1 + 8;
    (((Rec_func_801384C0_temp_t0 *) cmd1)->m0) = 0xDD0007FF;
    (((Rec_func_801384C0_temp_v1 *) cmd1)->m4) = (s32) (secondAddr + 0x80000000);
}

