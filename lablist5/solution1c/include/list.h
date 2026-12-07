#ifndef LIST_H
#define LIST_H

#include <stdbool.h>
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
bool put(List *const list, size_t i, uint64_t value);
bool insert(List *const list, size_t i, uint64_t value);

#endif
