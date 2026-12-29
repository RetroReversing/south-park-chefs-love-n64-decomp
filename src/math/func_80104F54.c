#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
f64 mathLog();                                /* extern */

/* Base-10 logarithm of the argument already in $f12: mathLog(x) times 1/ln(10). */ f64 func_80104F54(void) {
    return mathLog() * *(f64 *)0x13A570;
}

