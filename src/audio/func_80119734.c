#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80147D98 in Re-Volt (matched), with its names changed by decompdecomp */
/* identical to func_802B5470 in Turok: Rage Wars (matched), with its names changed by decompdecomp */
/* identical to func_8010BF40 in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_803CFAFC_code_80386014 in Turok 2: Seeds of Ev (matched), with its names changed by decompdecomp */
/* identical to func_801105F8 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to func_80112280 in Shadowman (matched), with its names changed by decompdecomp */
/* identical to func_80110C1C (matched), with its names changed by decompdecomp */
typedef struct { char p[0x14]; int n; int max; int **s; } M;
/* Synth message hook: message type 2 appends item to the synth's pointer list; other message types are ignored. */ int func_80119734(void *synth, int msgType, void *item) {
    M *state = (M *)synth;
    int **entries = state->s;
    switch (msgType) {
    case 2:
        entries[state->n++] = (int *)item;
        break;
    default:
        break;
    }
    return 0;
}

