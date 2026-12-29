#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct FileNode {
    struct FileNode *next;
    char name[0x18];
    s32 child;
    s32 size;
} FileNode;

extern FileNode fileRootDir;
extern u8 D_13B880;
extern u8 D_13B884;
s32 allocFromPool(s32, void *, s32);
void *reallocHeapBlock(void *, s32, void *, s32);
void freeAllocation(void *);
u8 *copyString(u8 *, u8 *);
s32 strCompare(u8 *, u8 *);
void sendRequestAndWait(s32, void *, s32);

static inline FileNode *findChild(FileNode *dir, u8 *key) {
    FileNode *child;

    for (child = (FileNode *) dir->child; child != NULL; child = child->next) {
        if (strCompare(key, (u8 *) child->name) == 0) {
            break;
        }
    }
    return child;
}

void func_8012F4C8(s32 start, s32 end) {
    s32 offset;
    FileNode *nodes;
    char *name;
    s32 idx; s32 x;
    s32 count;
    s32 lower;
    s32 c;
    s32 wide;
    FileNode *dir;
    s32 capacity;
    FileNode *node;
    u8 *buffer;
    u8 *p;
    FileNode *child;
    s32 size;
    u8 *key;

    offset = end;
    buffer = (u8 *) allocFromPool(end - start, &D_13B880, 0);
    sendRequestAndWait(start, buffer, end - start);
    capacity = 200;
    count = 0;
    nodes = (FileNode *) allocFromPool(capacity * sizeof(FileNode), &D_13B880, 0);
    copyString((u8 *) fileRootDir.name, &D_13B884);
    fileRootDir.next = NULL;
    fileRootDir.child = 0;
    fileRootDir.size = 0xDEADBEEF;
    size = buffer[0] << 24;
    p = buffer + 4;
    size |= buffer[1] << 16;
    size |= buffer[2] << 8;
    size |= buffer[3];
    while (size != -1) {
        dir = &fileRootDir;
idx = count;if (idx == capacity) { capacity = idx + 100; nodes = reallocHeapBlock(nodes, capacity * sizeof(FileNode), &D_13B880, 0); }
node = &nodes[idx]; count++;
        name = node->name;
        do { x = *p; if (x != 0) { if ((u8) x != 0) { c = x; do {
if ((u8) c != '\\' && (u8) c != '/') {
lower = c;
                p++;
                if (c - 'A' < 26u) {
                    lower = c + 0x20;
                }
                *name++ = lower;
                c = *p;
            } else {
                *name = 0;
                p++;
                child = findChild(dir, (u8 *) node->name);
                if (child == NULL) {
                    node->next = (FileNode *) dir->child;
                    dir->child = (s32) node;
                    dir = node;
                    dir->child = 0;
                    dir->size = 0xDEADBEEF;
if (count == capacity) { capacity = count + 100; nodes = reallocHeapBlock(nodes, capacity * sizeof(FileNode), &D_13B880, 0); }
do { idx = count; } while (0); do { node = &nodes[idx]; } while (0); count++;
                    name = node->name;
                } else {
                    dir = child;
                    name = node->name;
                }
                c = *p;
            }
            } while ((u8) c != 0); }
        } } while (0);
        p++;
        *name = 0;
        node->child = offset;
        node->size = size;
        node->next = (FileNode *) dir->child;
        dir->child = (s32) node;
        offset += size;
        size = (*p++ << 24);
        size |= (*p++ << 16);
        size |= (*p++ << 8);
        size |= *p++;
    }
    freeAllocation(buffer);
    reallocHeapBlock(nodes, count * sizeof(FileNode), &D_13B880, 0);
}

