#include "common.h"

typedef struct Node Node;
struct Node {
    s32 pad0;
    Node *first;
    Node *second;
    s16 pad_c;
    u16 pad_e;
    s16 pad10;
    u16 flags;
    u8 pad14[0x28];
    s32 linkId;
    s32 (*handler)(Node *, u32, s32, s32, s32);
};
typedef struct { Node *node; u8 pad[0x18]; } Entry;
typedef struct { s32 pad0; s32 count; s32 pad8; Entry *entries; u8 pad10[0x510]; s32 flag; } Table;
extern Table *D_800D9548;
extern s32 D_800D954C;
void layerSelectNext(s32);
void activateResourceId(s32);
void markResourceListChanged(void);
void reactivateTopResource(void);
void setNodeFlag40(void *, s32);
Node *layerTreeFindCurrent(s32);
void *findResourceHandler(s32);
typedef s32 (*Handler)(Node *, u32, s32, s32, s32);

static __inline__ s32 category(u32 msg) {
    if (msg < 0xE00) {
        return 0;
    }
    if (msg - 0x1000 < 0x1000) {
        return 1;
    }
    if (msg - 0xE00 < 0x200) {
        return 2;
    }
    if (msg - 0x4000 < 0x4000) {
        return 3;
    }
    return 0;
}

static __inline__ Handler nodeHandler(s32 id) {
    Node *node = layerTreeFindCurrent(id);
    if (node != NULL) {
        return node->handler;
    }
    return NULL;
}

static __inline__ s32 defaultProc(Node *node, u32 msg, s32 a3) {
    s32 ret = 0;
    switch (category(msg)) {
    case 0:
        switch (msg) {
        case 5:
        case 6:
        case 7:
        case 8:
            if (a3 == 1) {
                layerSelectNext(msg);
            }
            break;
        case 1:
            if ((node->flags & 0x10) && node->linkId != 0) {
                markResourceListChanged();
                activateResourceId(node->linkId);
            }
            break;
        case 2:
            if (D_800D9548->count > 0) {
                reactivateTopResource();
            }
            break;
        case 15:
            ret = 0;
            setNodeFlag40(node, 1);
            break;
        case 16:
            ret = 0;
            setNodeFlag40(node, 0);
            break;
        default:
            ret = 0;
            break;
        }
        break;
    case 1:
        ret = 0;
        break;
    case 2:
        ret = 0;
        break;
    case 3:
        ret = 0;
        break;
    }
    return ret;
}

/* Routes a message to the handlers for layer id (or, when id is -1, to the current table entry), trying the table entry, the layer's own handler and the resource handler in turn, and falls back to defaultProc when nothing consumes it. */ s32 routeResourceMsg(s32 layerId, u32 msgId, s32 param2, s32 param3, s32 param4) {
    s32 result = 0;
    Node *targetNode = NULL;
    Handler resHandler = NULL;
    s32 isBroadcast = 0;
    s32 *tableFlag;
    s32 savedFlag;
    s32 msgCategory;
    Node *tableEntry;

    if (msgId != 0xE09) {
        D_800D954C++;
    }
    tableFlag = &D_800D9548->flag;
    msgCategory = category(msgId);
    tableEntry = D_800D9548->entries[D_800D9548->count].node;
    if (layerId == -1) {
        isBroadcast = 1;
        targetNode = tableEntry;
    }
    if (!isBroadcast) {
        targetNode = layerTreeFindCurrent(layerId);
        if (targetNode == NULL) {
            return 0;
        }
        resHandler = findResourceHandler(targetNode->pad_e);
        if (resHandler == NULL) {
            result = defaultProc(targetNode, msgId, param3);
            return 0;
        }
    }
    savedFlag = *tableFlag;
    *tableFlag = 0;
    if (tableEntry->handler != NULL) {
        result = tableEntry->handler(targetNode, msgId, param2, param3, param4);
    }
    if (*tableFlag == 1) {
        goto done;
    }
    if (!isBroadcast) {
        Handler layerHandler;
        if (msgCategory != 2) {
            if (tableEntry->handler != NULL) {
                result = tableEntry->handler(tableEntry, msgId, param2, param3, param4);
            }
            if (*tableFlag == 1) {
                goto done;
            }
        }
        layerHandler = nodeHandler(layerId);
        if (layerHandler != NULL) {
            result = layerHandler(targetNode, msgId, param2, param3, param4);
        }
        if (*tableFlag == 1) {
            goto done;
        }
        if (resHandler != NULL) {
            result = resHandler(targetNode, msgId, param2, param3, param4);
        }
        if (*tableFlag == 1) {
        done:
            *tableFlag = savedFlag;
            do {
                return result;
            } while (0);
        }
    }
    result = defaultProc(targetNode, msgId, param3);
    *tableFlag = savedFlag;
    return result;
}
