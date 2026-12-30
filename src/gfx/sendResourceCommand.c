#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 isResourceIndexValid(s32 arg0);
s32 routeResourceMsg(s32, s32, s32, s32, s32);
s32 dispatchResourceCommand(s32, s32, s32, s32);
extern void *gResourceTable;

/* Sends a command to resource resId: runs its handler from the resource table, or the matching command path when the resource is not loaded this frame it is ignored. */
/* Sends a command to resource resId. Ignores the request when the resource is not active; otherwise runs the table's handler, or the matching command path. */ s32 sendResourceCommand(s32 resId, s32 cmd, s32 data, s32 flags, s32 extra) {
    s32 (*handler)(s32, s32, s32, s32);
    s32 result;
    s32 savedFlag;
    void *table;
    s32 entryCount;
    s32 invalidCount;

    if (isResourceIndexValid(resId) != 0 &&
        resId != M2C_FIELD(M2C_FIELD(gResourceTable, s32 *, 0xC) + M2C_FIELD(gResourceTable, s32 *, 4) * 0x1C, s32 *, 4)) {
        return 0;
    }
    table = gResourceTable;
    entryCount = M2C_FIELD(table, s32 *, 4);
    invalidCount = -1;
    if (resId == M2C_FIELD(table, s32 *, 0x528) || entryCount == invalidCount) {
        return 0;
    }
    handler = M2C_FIELD(table, s32 (**)(s32, s32, s32, s32), 0);
    if (handler != NULL) {
        savedFlag = M2C_FIELD(table, s32 *, 0x520);
        M2C_FIELD(table, s32 *, 0x520) = 0;
        result = handler(cmd, data, flags, extra);
        if (M2C_FIELD(gResourceTable, s32 *, 0x520) == 1) {
            M2C_FIELD(gResourceTable, s32 *, 0x520) = savedFlag;
            return result;
        }
        M2C_FIELD(gResourceTable, s32 *, 0x520) = savedFlag;
    }
    if (resId == M2C_FIELD(M2C_FIELD(M2C_FIELD(gResourceTable, s32 *, 0xC) + M2C_FIELD(gResourceTable, s32 *, 4) * 0x1C, s32 *, 0), s16 *, 0xC)) {
        result = dispatchResourceCommand(cmd, data, flags, extra);
    } else {
        result = routeResourceMsg(resId, cmd, data, flags, extra);
    }
    return result;
}
