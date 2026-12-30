#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
typedef struct { s32 a, b, c, d; } Quad_func_8020A224;
typedef struct { s32 a, b, c; } Trip_func_8020A224;

extern u8 D_20A9F0[];

s32 getCurrentLayerIndex(void);
s32 getLayerRoot(s32);
u8 *layerTreeFind(s32, s32);
void *allocFromPool(s32, void *, s32);
void memsetBytes(void *, s32, s32);
s32 layerTreeReplaceNode(s32, s32, u8 *, u8 *);

/* Replaces layer node nodeId with a copy that owns a fresh width x height grid of 8-byte cells. */ s32 layerRebuildGrid(s32 nodeId, u8 kind, s8 mode, s8 width, u8 height, u8 valA, u8 valB) {
    u8 *oldNode;
    s32 treeRoot;
    u8 *newNode;
    u8 *dst;
    u8 *src;
    s32 cellBytes;
    void *cellBuf;

    oldNode = layerTreeFind(getLayerRoot(getCurrentLayerIndex()), nodeId & 0xFFFF);
    treeRoot = getLayerRoot(getCurrentLayerIndex());
    newNode = allocFromPool(0x60, D_20A9F0, 0);
    memsetBytes(newNode, 0, 0x60);
    dst = newNode;
    src = oldNode;
    do {
        *(Quad_func_8020A224 *) dst = *(Quad_func_8020A224 *) src;
        src += 0x10;
        dst += 0x10;
    } while (src != oldNode + 0x20);
    *(Trip_func_8020A224 *) dst = *(Trip_func_8020A224 *) src;
    *(s16 *) (newNode + 0xE) = 0xB;
    newNode[0x4B] = height;
    newNode[0x4A] = width;
    newNode[0x49] = mode;
    newNode[0x48] = kind;
    newNode[0x51] = valB;
    newNode[0x50] = valA;
    newNode[0x4F] = valB;
    newNode[0x4E] = valA;
    newNode[0x4D] = valB;
    newNode[0x4C] = valA;
    cellBytes = (width & 0xFF) * (height & 0xFF) * 8;
    cellBuf = allocFromPool(cellBytes, D_20A9F0, 0);
    *(void **) (newNode + 0x44) = cellBuf;
    memsetBytes(cellBuf, 0, cellBytes);
    layerTreeReplaceNode(treeRoot, 0, oldNode, newNode);
    return 1;
}

