#include "common_local_source_1073741824072.h"

typedef struct { s32 x, y, flags; f32 scaleX, scaleY; s32 f5, f6, f7, f8, f9; } Args10;
typedef struct { s32 a, b, c, d; } Copy4;
typedef struct Node Node;
struct Node {
    u8 pad0[8];
    Node *child;
    u8 padC[2];
    u16 type;
    u8 pad10[2];
    u16 flags;
    s16 ox;
    s16 oy;
    u8 pad18[0x2C - 0x18];
    Node *s2C;
    Node *s30;
    Node *s34;
};

void drawGlyphNode(Node *, Args10);
void queueTextNode(Node *, Args10);
void drawTintedGlyph(Node *, Args10);
void visitFlaggedNodes(Node *, Args10);
s32 dispatchToResourceHandler(Node *, Args10);
s32 calcNodeRect(s32 *, s32 *, Node *, Args10 *);
s32 intersectRect(s32 *, s32 *);
s32 resourceTableFind(s32);
void flushTextBatch(void);
void beginEntryUpdate(void);
void endEntryUpdate(void);
void getClipBox(s32 *, s32 *, s32 *, s32 *);
void setClipBox(s32, s32, s32, s32);
extern s32 textRenderModeSet;

void drawSceneNode(Node *, Args10);
static __inline__ void drawState(Node *node, Args10 params) {
    s32 o1[4];
    s32 o2[4];
    Node *next;

    if (calcNodeRect(o1, o2, node, &params) == 0) {
        return;
    }
    if (params.flags & 0x100) {
        next = node->s34;
    } else if (params.flags & 0x40) {
        next = node->s30;
    } else {
        next = node->s2C;
    }
    if (next != 0) {
        params.x -= (s32) (next->ox * params.scaleX);
        params.y -= (s32) (next->oy * params.scaleY);
        drawSceneNode(next, params);
    }
}

static __inline__ void drawClipped(Node *node, Args10 params) {
    s32 restore = 0;
    s32 o2[4];
    s32 saved[4];
    s32 moved[4];
    s32 o1[4];

    textRenderModeSet = 0;
    if (calcNodeRect(o1, o2, node, &params) == 0) {
        return;
    }
    if (node->flags & 0x200) {
        getClipBox(&saved[0], &saved[2], &saved[1], &saved[3]);
        *(Copy4 *) moved = *(Copy4 *) saved;
        if (intersectRect(moved, o2) == 0) {
            return;
        }
        restore = 1;
        setClipBox(moved[0], moved[2], moved[1], moved[3]);
    }
    visitFlaggedNodes(node->child, params);
    if (restore != 0) {
        setClipBox(saved[0], saved[2], saved[1], saved[3]);
    }
}

static __inline__ void drawGroup(Node *node, Args10 params) {
    s32 restore = 0;
    s32 o2[4];
    s32 o1[4];
    s32 saved[4];
    s32 moved[4];

    if (calcNodeRect(o1, o2, node, &params) == 0) {
        return;
    }
    if (node->flags & 0x200) {
        getClipBox(&saved[0], &saved[2], &saved[1], &saved[3]);
        *(Copy4 *) moved = *(Copy4 *) saved;
        if (intersectRect(moved, o2) == 0) {
            return;
        }
        restore = 1;
        setClipBox(moved[0], moved[2], moved[1], moved[3]);
    }
    visitFlaggedNodes(node->child, params);
    if (restore != 0) {
        setClipBox(saved[0], saved[2], saved[1], saved[3]);
    }
}

/* Draws one node of the scene tree, dispatching on its type: glyphs, text batches, state and clip/group nodes, and anything else through the resource handler. */
void drawSceneNode(Node *node, Args10 params) {
    switch (node->type) {
    case 3:
        drawGlyphNode(node, params);
        break;
    case 4:
        queueTextNode(node, params);
        break;
    case 6:
        drawTintedGlyph(node, params);
        break;
    case 8:
        drawState(node, params);
        break;
    case 2:
        drawClipped(node, params);
        break;
    case 1:
        drawGroup(node, params);
        break;
    default: {
        s32 flags = resourceTableFind(node->type);

        flushTextBatch();
        flags &= 1;
        if (!flags) {
            endEntryUpdate();
            textRenderModeSet = 0;
        }
        if (dispatchToResourceHandler(node, params) != 0 && !flags) {
            beginEntryUpdate();
            textRenderModeSet = 0;
        }
        break;
    }
    }
}
