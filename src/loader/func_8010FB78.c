#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8010298C in NFL QBC 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80138E84 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to func_8010EEC0 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 osSendMesg();

/* Sends the unlock message (value 1, blocking) to a message queue. */ void func_8010FB78(s32 mq) {
    osSendMesg(mq, 1, 1);
}

