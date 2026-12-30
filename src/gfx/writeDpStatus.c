#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -fschedule-insns -fschedule-insns2, tried by autopilot */
/* Writes the RDP DPC_STATUS register (0xA410000C); gfxRunTaskQueue uses it to reset the RDP counters. */ void writeDpStatus(s32 status) {
    *(volatile s32 *)0xA410000C = status;
}
