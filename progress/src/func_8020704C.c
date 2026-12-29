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

s32 func_8020704C(s32 id, u32 msg, s32 a2, s32 a3, s32 a4) {
    s32 ret = 0;
    Node *node = NULL;
    Handler handler = NULL;
    s32 broadcast = 0;
    s32 *flag;
    s32 saved;
    s32 cat;
    Node *entry;

    if (msg != 0xE09) {
        D_800D954C++;
    }
    flag = &D_800D9548->flag;
    cat = category(msg);
    entry = D_800D9548->entries[D_800D9548->count].node;
    if (id == -1) {
        broadcast = 1;
        node = entry;
    }
    if (!broadcast) {
        node = layerTreeFindCurrent(id);
        if (node == NULL) {
            return 0;
        }
        handler = findResourceHandler(node->pad_e);
        if (handler == NULL) {
            ret = defaultProc(node, msg, a3);
            return 0;
        }
    }
    saved = *flag;
    *flag = 0;
    if (entry->handler != NULL) {
        ret = entry->handler(node, msg, a2, a3, a4);
    }
    if (*flag == 1) {
        goto done;
    }
    if (!broadcast) {
        Handler h;
        if (cat != 2) {
            if (entry->handler != NULL) {
                ret = entry->handler(entry, msg, a2, a3, a4);
            }
            if (*flag == 1) {
                goto done;
            }
        }
        h = nodeHandler(id);
        if (h != NULL) {
            ret = h(node, msg, a2, a3, a4);
        }
        if (*flag == 1) {
            goto done;
        }
        if (handler != NULL) {
            ret = handler(node, msg, a2, a3, a4);
        }
        if (*flag == 1) {
        done:
            *flag = saved;
            do {
                return ret;
            } while (0);
        }
    }
    ret = defaultProc(node, msg, a3);
    *flag = saved;
    return ret;
}
