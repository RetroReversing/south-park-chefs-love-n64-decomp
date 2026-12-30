#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct FileNode {
    struct FileNode *next;
    char name[0x18];
    s32 child;
    s32 size;
} FileNode;

extern FileNode fileRootDir;
extern u8 fileTreeHeapTag;
extern u8 rootDirName;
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

/* Reads the file table of contents from ROM and links every entry into fileRootDir's tree. Paths use '/' or '\\' between folders, and names are lowercased. */
void buildFileTree(s32 start, s32 end) {
    s32 dataOffset;
    FileNode *nodes;
    char *nameWrite;
    s32 idx;
    s32 first;
    s32 nodeCount;
    s32 lower;
    s32 ch;
    FileNode *dir;
    s32 nodeCapacity;
    FileNode *node;
    u8 *tocBuffer;
    u8 *cursor;
    FileNode *child;
    s32 entrySize;

    dataOffset = end;
    tocBuffer = (u8 *) allocFromPool(end - start, &fileTreeHeapTag, 0);
    sendRequestAndWait(start, tocBuffer, end - start);
    nodeCapacity = 200;
    nodeCount = 0;
    nodes = (FileNode *) allocFromPool(nodeCapacity * sizeof(FileNode), &fileTreeHeapTag, 0);
    copyString((u8 *) fileRootDir.name, &rootDirName);
    fileRootDir.next = NULL;
    fileRootDir.child = 0;
    fileRootDir.size = 0xDEADBEEF;
    entrySize = tocBuffer[0] << 24;
    cursor = tocBuffer + 4;
    entrySize |= tocBuffer[1] << 16;
    entrySize |= tocBuffer[2] << 8;
    entrySize |= tocBuffer[3];
    while (entrySize != -1) {
        dir = &fileRootDir;
        idx = nodeCount;
        if (idx == nodeCapacity) {
            nodeCapacity = idx + 100;
            nodes = reallocHeapBlock(nodes, nodeCapacity * sizeof(FileNode), &fileTreeHeapTag, 0);
        }
        node = &nodes[idx];
        nodeCount++;
        nameWrite = node->name;
        do {
            first = *cursor;
            if (first != 0) {
                if ((u8) first != 0) {
                    ch = first;
                    do {
                        if ((u8) ch != '\\' && (u8) ch != '/') {
                            lower = ch;
                            cursor++;
                            if (ch - 'A' < 26u) {
                                lower = ch + 0x20;
                            }
                            *nameWrite++ = lower;
                            ch = *cursor;
                        } else {
                            *nameWrite = 0;
                            cursor++;
                            child = findChild(dir, (u8 *) node->name);
                            if (child == NULL) {
                                node->next = (FileNode *) dir->child;
                                dir->child = (s32) node;
                                dir = node;
                                dir->child = 0;
                                dir->size = 0xDEADBEEF;
                                if (nodeCount == nodeCapacity) {
                                    nodeCapacity = nodeCount + 100;
                                    nodes = reallocHeapBlock(nodes, nodeCapacity * sizeof(FileNode), &fileTreeHeapTag, 0);
                                }
                                do { idx = nodeCount; } while (0);
                                do { node = &nodes[idx]; } while (0);
                                nodeCount++;
                                nameWrite = node->name;
                            } else {
                                dir = child;
                                nameWrite = node->name;
                            }
                            ch = *cursor;
                        }
                    } while ((u8) ch != 0);
                }
            }
        } while (0);
        cursor++;
        *nameWrite = 0;
        node->child = dataOffset;
        node->size = entrySize;
        node->next = (FileNode *) dir->child;
        dir->child = (s32) node;
        dataOffset += entrySize;
        entrySize = (*cursor++ << 24);
        entrySize |= (*cursor++ << 16);
        entrySize |= (*cursor++ << 8);
        entrySize |= *cursor++;
    }
    freeAllocation(tocBuffer);
    reallocHeapBlock(nodes, nodeCount * sizeof(FileNode), &fileTreeHeapTag, 0);
}

