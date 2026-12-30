#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { char pad[0x14]; int count; int capacity; int **items; } PtrList;

/* Handles a list command: op 2 appends item to the list's pointer array; other ops do nothing. Always returns 0. */
int listAppendEntry(void *list, int op, void *item) {
    PtrList *l = (PtrList *)list;
    int **items = l->items;
    switch (op) {
    case 2:
        items[l->count++] = (int *)item;
        break;
    default:
        break;
    }
    return 0;
}
