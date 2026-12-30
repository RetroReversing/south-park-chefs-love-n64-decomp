#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* Links node in right after the sentinel head of a circular doubly linked list (next at word 0, prev at word 1). */ void listInsertAfterHead(void **head, void **node) {
    void *first;

    first = *head;
    node[1] = head;
    node[0] = first;
    ((void **)*head)[1] = node;
    *head = node;
}

