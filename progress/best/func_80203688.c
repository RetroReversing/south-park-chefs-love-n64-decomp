typedef struct Node {
    s32 f00;
    struct Node *f04;
    struct Node *f08;
    u8 pad0c[2];
    u16 f0E;
    u8 pad10[2];
    u16 f12;
    u8 pad14[0x18];
    s32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    u8 pad3C[8];
    s32 f44;
} Node;

extern u8 gOverlayState[];

s32 getOverlayTableValue(s32);
s32 getLayerRoot(s32);
void acquireOverlayEntry(u32);

#define FIX_FIELD(p)                                                    \
    do {                                                                \
        s32 v = *(p);                                                   \
        u32 s0 = ((u32)v & 0xFFFF0000) >> 16;                           \
        s32 s2 = v & 0xFFFF;                                            \
        s32 r;                                                          \
        if (s0 != 0 || s2 != 0) {                                       \
            r = getLayerRoot(s0);                                      \
            if (r == 0) {                                               \
                acquireOverlayEntry(s0);                                      \
                r = getLayerRoot(s0);                                  \
                ((u16 *)(*(u8 **)(s6 + 0x29C)))[s0] |= 1;               \
            }                                                           \
            *(p) = r + s2;                                              \
        }                                                               \
    } while (0)

void func_80203688(Node *arg0, s32 arg1, s32 arg2) {
    Node *node;
    u8 *s6 = gOverlayState;

    for (node = arg0; node != NULL; node = node->f04) {
        if (node->f12 & 0x10) {
            if (node->f2C != 0) {
                node->f2C = node->f2C + arg1 - arg2;
            }
            if (node->f30 != 0) {
                node->f30 = node->f30 + arg1 - arg2;
            }
            if (node->f34 != 0) {
                node->f34 = node->f34 + arg1 - arg2;
            }
            if (node->f38 != 0) {
                node->f38 = node->f38 + arg1 - arg2;
            }
        }

        if (node->f0E == 3) {
            if (node->f2C < 0 || (*(s16 *)(s6 + 0x25C) - 1) < node->f2C) {
                node->f2C = 0;
            }
        } else if (node->f0E < 4) {
            if (node->f0E == 2) {
                if (node->f44 != 0) {
                    node->f44 = node->f44 + arg1 - arg2;
                }
                node->f12 |= 0x800;
            }
        } else if (node->f0E == 4) {
            node->f38 = getOverlayTableValue(node->f34);
        } else if (node->f0E == 8) {
            FIX_FIELD(&node->f2C);
            FIX_FIELD(&node->f30);
            FIX_FIELD(&node->f34);
        }

        if (node->f00 != 0 && (node->f04 != NULL || node->f08 != NULL)) {
            node->f00 = node->f00 + arg1 - arg2;
        } else if (node->f0E != 2) {
            node->f00 = node->f00 + arg1 - arg2;
        } else {
            node->f00 = 0;
        }

        if (node->f08 != NULL) {
            node->f08 = (Node *)((s32)node->f08 + arg1 - arg2);
            func_80203688(node->f08, arg1, arg2);
        }
        if (node->f04 != NULL) {
            node->f04 = (Node *)((s32)node->f04 + arg1 - arg2);
        }
    }
}
