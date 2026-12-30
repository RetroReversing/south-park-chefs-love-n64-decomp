#include "common_local_source_1073741824775.h"

typedef struct { u16 x, y; } ElemPair;
typedef struct { u8 pad0[0xA0]; ElemPair elems[64]; s32 n; } ElemList;

/* Copies the y field of each element in list into out, and returns the number of elements. */
s16 copyElemValues(ElemList *list, s16 *out) {
    s16 i = 0;
    while (i < list->n) {
        out[i] = list->elems[i].y;
        i = (u16)i + 1;
    }
    return i;
}
