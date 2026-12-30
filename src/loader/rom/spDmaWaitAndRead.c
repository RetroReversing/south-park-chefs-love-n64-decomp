#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
s32 spDmaIsBusy();                                /* extern */

/* Waits until the RSP DMA engine is idle, then returns the word that word points to. */
s32 spDmaWaitAndRead(s32 *word) {
    do {

    } while (spDmaIsBusy() != 0);
    return *word;
}
