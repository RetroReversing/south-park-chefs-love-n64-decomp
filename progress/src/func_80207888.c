typedef struct Node Node;
struct Node {
    s32 pad0;
    Node *first;
    Node *second;
    s16 pad_c;
    s16 pad_e;
    s16 pad10;
    u16 flags;
    u8 pad14[0x28];
    s32 linkId;
    s32 (*handler)(Node *, u32, s32, s32, s32);
};
typedef struct { Node *node; u8 pad[0x18]; } Entry;
typedef struct { s32 (*handler)(u32, s32, s32, s32); s32 count; s32 pad8; Entry *entries; u8 pad10[0x510]; s32 flag; } Table;
extern Table *gResourceTable;
void layerTreeApply(Node *, u32, s32, s32, s32, s32);
void layerSelectNext(s32);
void activateResourceId(s32);
void markResourceListChanged(void);
void reactivateTopResource(void);
void setNodeFlag40(void *, s32);

static __inline__ void broadcast(Node *node, u32 msg, s32 a2, s32 a3, s32 a4) {
    if (node != NULL) {
        Table *t = gResourceTable;
        s32 *f = &t->flag;
        s32 saved = *f;
        *f = 0;
        if (node->first != NULL) {
            layerTreeApply(node->first, msg, a2, a3, a4, 1);
        }
        if (t->flag == 0 && node->second != NULL) {
            layerTreeApply(node->second, msg, a2, a3, a4, 1);
        }
        *f = saved;
    }
}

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

s32 func_80207888(s32 arg0, s32 msg, s32 a2, s32 a3, s32 a4) {
    Table *t = gResourceTable;
    s32 result = 0;
    Node *node;
    s32 *flag = &t->flag;
    s32 saved;
    s32 ret;
    s32 i;
    s32 kind;
    s32 (*nodeHook)(Node *, u32, s32, s32, s32);

    if (t->handler != NULL) {
        saved = *flag;
        *flag = 0;
        result = t->handler(msg, a2, a3, a4);
        if (*flag == 1) {
            *flag = saved;
            return result;
        }
        *flag = saved;
    }
    for (i = gResourceTable->pad8; i <= gResourceTable->count; i++) {
        if (msg < 0xE03) {
            if (msg >= 0xE01) {
                a2 = (s32)((u8 *)&gResourceTable->entries[i] + 0xC);
            }
        }
        node = gResourceTable->entries[i].node;
        nodeHook = node->handler;
        if (nodeHook != NULL) {
            saved = *flag;
            *flag = 0;
            result = nodeHook(node, msg, a2, a3, a4);
            if (*flag == 1) {
                *flag = saved;
                return result;
            }
            *flag = saved;
        }
        if (arg0 != 0) {
            saved = *flag;
            *flag = 0;
            broadcast(node, msg, a2, a3, a4);
            if (*flag == 1) {
                *flag = saved;
                return result;
            }
            *flag = saved;
        }
        ret = 0;
        kind = category(msg);
        switch (kind) {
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
                if (gResourceTable->count > 0) {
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
        result = ret;
    }
    return result;
}
