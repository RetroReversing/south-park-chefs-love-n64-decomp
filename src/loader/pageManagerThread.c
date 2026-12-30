#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_801071D4 in Shadowman (local match library) (matched), with its names changed by decompdecomp */
s32 osRecvMesg(void *, s16 **, s32);
void handleTlbFault(void);
void servicePageFault(s16 *);
void createPageTable(s16 *);
void releasePageEntry(s16 *);
extern char pageMsgQueue[];

/* Page manager thread: waits on pageMsgQueue and dispatches each request by its type (0 TLB fault, 1 page load, 2 release, 3 create table). */ void pageManagerThread(void) {
    s16 *msg;

    for (;;) {
        osRecvMesg(pageMsgQueue, &msg, 1);
        switch (*msg) {
        case 0:
            handleTlbFault();
            break;
        case 1:
            servicePageFault(msg);
            break;
        case 3:
            createPageTable(msg);
            break;
        case 2:
            releasePageEntry(msg);
            break;
        default:
            break;
        }
    }
}

