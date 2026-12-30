#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80144938 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B149C in Turok: Rage Wars (matched), with its names changed by decompdecomp */
/* identical to func_80118AD0 in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_802924CC_code_802892D8 in Turok 2: Seeds of Ev (matched), with its names changed by decompdecomp */
/* identical to func_8010D17C in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to func_8011C6E4 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* identical to func_800331A4 in All Star Baseball 99 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Unlinks the entry from the queue's active list and pushes it onto the free list. */ void eventQueueRelease(void *queue, s32 entry) {
    M2C_UNK *prev;
    M2C_UNK *cur;
    void *curEntry;

    cur = M2C_FIELD(queue, M2C_UNK **, 0x64);
    prev = NULL;
    if (cur != NULL) {
        curEntry = (s8 *) cur + 4;
loop_2:
        if (curEntry == entry) {
            if (prev != NULL) {
                *prev = *cur;
            } else {
                M2C_FIELD(queue, M2C_UNK **, 0x64) = (M2C_UNK *) *cur;
            }
            if (cur == M2C_FIELD(queue, M2C_UNK **, 0x68)) {
                M2C_FIELD(queue, M2C_UNK **, 0x68) = prev;
            }
            *cur = M2C_FIELD(queue, M2C_UNK **, 0x6C);
            M2C_FIELD(queue, M2C_UNK **, 0x6C) = cur;
        } else {
            prev = cur;
            cur = *cur;
            curEntry = (s8 *) cur + 4;
            if (cur == NULL) {

            } else {
                goto loop_2;
            }
        }
    }
}

