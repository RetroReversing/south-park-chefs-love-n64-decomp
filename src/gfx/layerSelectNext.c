#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80203648 in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
extern void *gResourceTable;
extern void layerSelectNode(s32);

#define F(p, t, o) (*(t)((s8 *)(p) + (o)))

/* For the current layer's root, finds the first node under link kind linkKind (5-8) that lacks flag 0x100, and activates it through layerSelectNode. */ void layerSelectNext(s32 linkKind) {
    s32 nodeId = -1;
    u8 *node;
    u8 *link;

    node = F(F(gResourceTable, s32 *, 4) * 0x1C + F(gResourceTable, s32 *, 0xC), u8 **, 8);
    link = node + 0x2C;
    if ((node != NULL) && (F(node, u16 *, 0x12) & 0x10)) {
        switch (linkKind) {
        case 5:
            while (F(node, s32 *, 0x2C) != 0) {
                node = F(link, u8 **, 0);
                if (!(F(node, u16 *, 0x12) & 0x100)) {
                    nodeId = F(node, s16 *, 0xC);
                    break;
                }
                link = node + 0x2C;
            }
            break;
        case 6:
            while (F(link, s32 *, 4) != 0) {
                node = F(link, u8 **, 4);
                if (!(F(node, u16 *, 0x12) & 0x100)) {
                    nodeId = F(node, s16 *, 0xC);
                    break;
                }
                link = node + 0x2C;
            }
            break;
        case 7:
            while (F(link, s32 *, 8) != 0) {
                node = F(link, u8 **, 8);
                if (!(F(node, u16 *, 0x12) & 0x100)) {
                    nodeId = F(node, s16 *, 0xC);
                    break;
                }
                link = node + 0x2C;
            }
            break;
        case 8:
            while (F(link, s32 *, 0xC) != 0) {
                node = F(link, u8 **, 0xC);
                if (!(F(node, u16 *, 0x12) & 0x100)) {
                    nodeId = F(node, s16 *, 0xC);
                    break;
                }
                link = node + 0x2C;
            }
            break;
        }
        if (nodeId >= 0) {
            layerSelectNode(nodeId);
        }
    }
}

