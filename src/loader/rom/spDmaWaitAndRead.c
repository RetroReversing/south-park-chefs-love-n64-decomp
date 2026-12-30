#include "common_local_source_1073741824003.h"

s32 spDmaIsBusy();                                /* extern */

/* Waits until the RSP DMA engine is idle, then returns the word that word points to. */
s32 spDmaWaitAndRead(s32 *word) {
    do {

    } while (spDmaIsBusy() != 0);
    return *word;
}
