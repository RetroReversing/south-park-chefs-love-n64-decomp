#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80102AE4 in NFL QBC 2000 (matched), with its names changed by decompdecomp */
/* identical to func_8013A3FC in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to func_8010F014 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 debugFormatText(s32, s32, s32 *);                           /* extern */
extern u32 debugLastLength;

/* printf-style formatter: writes the formatted text for fmt and its variadic arguments into buf, storing the length in debugLastLength. */ void func_8010FCCC(s32 buf, s32 fmt, ...) {
    char *__repair_ap;
    __repair_ap = (char *) __builtin_next_arg(fmt);
    (*(s32 *)&debugLastLength) = debugFormatText(buf, fmt, __repair_ap);
}

