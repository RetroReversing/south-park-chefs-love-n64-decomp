#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct Node { char pad0[0xA]; u8 id; } Node;
typedef struct { s16 done; char pad2[6]; s32 m8; char padC[4]; Node *node; void **m14; } Task;
typedef struct { char pad0[0x18]; u32 time; char pad1C[0x10]; char queue[0x1294]; char list[4]; } Mgr;
void listPushFront(void *, void *);
void osRecvMesg(void *, void *, s32);
void func_8010CD80(void *, void *, s32);
void osSetThreadPri(s32, s32);
void func_8010D480(s32, s32);
Node *func_80126044(void);
void func_80139600(s32, s32, s32, s32);
u64 osGetTime(void);
extern char func_80106000[];
extern Mgr blockTemplate;
extern char D_800D2830[];
#define ADDR(id) ((id) != 0xFF ? ((id) << 12) + (((s32) func_80106000 & 0x03FFFFFF) + 0x80000000) : 0x7FFFFFFF)

/* Worker loop for the page cache: takes a load request from its queue, copies the page into a reclaimed slot, records the load time and reports the request done. */ void pageLoaderLoop(void) {
    Task *request;
    Node *node;
    u64 start;

    while (1) {
        osRecvMesg(D_800D2830, &request, 1);
        node = func_80126044();
        osSetThreadPri(0, (s32)request->m14[1]);
        start = osGetTime();
        func_80139600(ADDR(request->node->id), ADDR(node->id), request->m8, 0x1000);
        osSetThreadPri(0, 0x95);
        blockTemplate.time = (osGetTime() - start) * 64 / 3000;
        func_8010D480(ADDR(node->id), 0x1000);
        listPushFront(blockTemplate.list, request->node);
        request->node = node;
        request->done = 1;
        func_8010CD80(blockTemplate.queue, request, 1);
    }
}

