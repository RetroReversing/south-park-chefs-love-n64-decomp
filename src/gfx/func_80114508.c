#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80117324 in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 gridCols;
extern s32 gridRows;
extern volatile s32 gridHalfResValid;

/* Returns the grid's column and row counts through the optional pointers, halved while half-resolution is on. */ void func_80114508(s32 *outCols, s32 *outRows) {
    if (outCols != NULL) {
        s32 cols;
        cols = gridCols;
        if (gridHalfResValid != 0) {
            cols /= 2;
        }
        *outCols = cols;
    }
    if (outRows != NULL) {
        s32 rows;
        rows = gridRows;
        if (gridHalfResValid != 0) {
            rows /= 2;
        }
        *outRows = rows;
    }
}

