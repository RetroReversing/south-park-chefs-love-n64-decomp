#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to bootGameCode in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
void osAiSetFrequency(s32 arg0, void *arg1);
void romCopyWords(u32 arg0, s32 *arg1, u32 arg2);
void rncUnpack(u32 arg0, u32 arg1, u32 arg2, u32 arg3);

typedef struct {
    char pad0[0x40];
    void *m40;
    void *m44;
    void *m48;
    void *m4C;
} Rec80300230;

extern Rec80300230 D_8000031C;
extern char D_5000;
extern char D_5678;
extern char D_EDBC30;
extern char D_EE6628;
extern char D_F5BD20;

/* Boot path: sets the audio rate, reads the cart header, unpacks RNC-compressed game code to 0x80000400 (or copies it raw), then jumps to the entry point. */ void func_80300230(void) {
    s32 headerWord;
    s32 altEntry;
    s32 *cartHdr;

    altEntry = (&D_EDBC30 != &D_EE6628);
    D_8000031C.m40 = &D_5000;
    D_8000031C.m44 = &D_5678;
    D_8000031C.m48 = &D_EDBC30;
    D_8000031C.m4C = &D_EE6628;
    osAiSetFrequency(0x5622, &D_8000031C);
    romCopyWords((u32)&D_5000, &headerWord, 4);
    romCopyWords((u32)&D_F5BD20, (s32 *)0x80180000, 0x14);
    cartHdr = (s32 *)0x80180000;
    if ((*cartHdr & ~0xFF) == 0x524E4300) {
        romCopyWords((u32)&D_F5BD20, cartHdr, cartHdr[2] + 0x14);
        rncUnpack((u32)cartHdr + 0x12, 0x80000400, cartHdr[2], cartHdr[1]);
    } else {
        romCopyWords((u32)&D_F5BD20, (s32 *)0x80000400, 0x100000);
    }
    if (altEntry != 0) {
        ((void (*)(void))0x100400)();
    } else {
        ((void (*)(void))0x80000400)();
    }
}

