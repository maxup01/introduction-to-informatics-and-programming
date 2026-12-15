#ifndef LIST_H
#define LIST_H

#include <stdbool.h>
#include <stdint.h>

typedef struct node {
        int64_t elem;
        struct node *next;
} node;

typedef struct list_t {
        node *first;
        node *last;
} list_t;
typedef list_t *list;

bool is_empty(list l);
int64_t pop(list l);
void push(list l, int64_t e);
void append(list l, int64_t e);

void print(list l);
int length(list l);

#endif
