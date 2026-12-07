#ifndef LIST_H
#define LIST_H

#include <stddef.h>
#include <stdint.h>

typedef struct Node {
        struct Node *next;
        uint64_t value;
} Node;

typedef struct List {
        struct Node *first;
} List;

uint64_t *get(const List *const list, size_t i);

#endif
