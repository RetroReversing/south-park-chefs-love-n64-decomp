#include "common.h"

/* Waits until the PI controller is idle (PI_STATUS bits 0-1 clear), then stores arg1 at arg0. */
void piWaitIdleStoreWord(s32 *arg0, s32 arg1) {
    if (*(volatile s32 *)0xA4600010 & 3) {
        do {

        } while (*(volatile s32 *)0xA4600010 & 3);
    }
    *arg0 = arg1;
}
