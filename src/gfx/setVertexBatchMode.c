#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8012C314 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80134A40 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
extern s32 vertexBatchMode;
s32 buildVertexBatch(s32);
s32 getActiveSlotValue(void);

/* Sets the vertex batch mode; mode 10 and 11 rebuild the batch, and the mode is only changed when it differs. */ void setVertexBatchMode(s32 mode) {
    if (mode != vertexBatchMode) {
        switch (mode) {
        case 9:
            break;
        case 10:
            if (vertexBatchMode != 0xB) {
                buildVertexBatch(4);
            }
            break;
        case 11:
            buildVertexBatch(getActiveSlotValue());
            break;
        }
        vertexBatchMode = mode;
    }
}


