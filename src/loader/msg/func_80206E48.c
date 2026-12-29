#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8023D2A4_code_8022E1C8 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80084164 in Knockout Kings 2000 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 *msgState;

/* Installs the hook that dispatchMessage runs before routing a message; the hook lives in the first word of the message state block. */ void func_80206E48(s32 hook) {
    *msgState = hook;
}

