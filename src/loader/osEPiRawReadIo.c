#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
#define PI_STATUS_REG      0xA4600010
#define PI_DOM1_LAT_REG    0xA4600014
#define PI_DOM1_PWD_REG    0xA4600018
#define PI_DOM1_PGS_REG    0xA460001C
#define PI_DOM1_RLS_REG    0xA4600020
#define PI_DOM2_LAT_REG    0xA4600024
#define PI_DOM2_PWD_REG    0xA4600028
#define PI_DOM2_PGS_REG    0xA460002C
#define PI_DOM2_RLS_REG    0xA4600030
#define PI_BUS_BASE        0xA0000000

typedef struct {
    u8 pad00[5];
    u8 latency;
    u8 pageSize;
    u8 releaseDuration;
    u8 pulseWidth;
    u8 domain;
    u8 pad0a[2];
    s32 baseAddress;
} PiDev;

extern PiDev *osCurrentHandle[];
extern u8 epiAssertTag;
extern u8 epiAssertFile;
void osAssertFail(void *, void *, s32);

/* Reads one word from a cartridge device through the PI bus. Waits for any
 * pending PI DMA, reprograms the domain timing if this device's domain was last
 * set up for another handle, then stores the word at devAddr into *data. */
s32 osEPiRawReadIo(PiDev *handle, s32 devAddr, s32 *data) {
    PiDev *old;
    s32 domain;

    if (data == NULL) {
        osAssertFail(&epiAssertTag, &epiAssertFile, 0x2B);
    }
    if (*(volatile u32 *)PI_STATUS_REG & 3) {
        do {
        } while (*(volatile u32 *)PI_STATUS_REG & 3);
    }
    domain = handle->domain;
    old = osCurrentHandle[domain];
    if (old != handle) {
        if (domain == 0) {
            if (old->latency != handle->latency) {
                *(volatile u32 *)PI_DOM1_LAT_REG = handle->latency;
            }
            if (old->pageSize != handle->pageSize) {
                *(volatile u32 *)PI_DOM1_PGS_REG = handle->pageSize;
            }
            if (old->releaseDuration != handle->releaseDuration) {
                *(volatile u32 *)PI_DOM1_RLS_REG = handle->releaseDuration;
            }
            if (old->pulseWidth != handle->pulseWidth) {
                *(volatile u32 *)PI_DOM1_PWD_REG = handle->pulseWidth;
            }
        } else {
            if (old->latency != handle->latency) {
                *(volatile u32 *)PI_DOM2_LAT_REG = handle->latency;
            }
            if (old->pageSize != handle->pageSize) {
                *(volatile u32 *)PI_DOM2_PGS_REG = handle->pageSize;
            }
            if (old->releaseDuration != handle->releaseDuration) {
                *(volatile u32 *)PI_DOM2_RLS_REG = handle->releaseDuration;
            }
            if (old->pulseWidth != handle->pulseWidth) {
                *(volatile u32 *)PI_DOM2_PWD_REG = handle->pulseWidth;
            }
        }
        osCurrentHandle[domain] = handle;
    }
    *data = *(volatile s32 *)((handle->baseAddress | devAddr) | PI_BUS_BASE);
    return 0;
}

