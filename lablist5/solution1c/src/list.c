#include "list.h"
#include <inttypes.h>
#include <stdio.h>
#include <stdlib.h>

bool is_empty(list l) { return NULL == l->first; }

int64_t pop(list l) {
        node *first = l->first;
        int64_t elem = first->elem;

        l->first = first->next;

        if (NULL == l->first)
                l->last = NULL;

        free(first);

        return elem;
}

void push(list l, int64_t e) {
        node *new_node = malloc(sizeof(node));

        new_node->elem = e;
        new_node->next = l->first;
        l->first = new_node;

        if (NULL == l->last)
                l->last = new_node;
}

void append(list l, int64_t e) {
        node *new_node = malloc(sizeof(node));

        new_node->elem = e;
        new_node->next = NULL;

        if (NULL == l->last)
                l->first = new_node;
        else
                l->last->next = new_node;

        l->last = new_node;
}

void print(list l) {
        printf("[");

        for (node *current = l->first; NULL != current;
             current = current->next) {
                printf("%" PRId64, current->elem);

                if (NULL != current->next)
                        printf(", ");
        }

        printf("]\n");
}

int length(list l) {
        int counter = 0;

        for (node *current = l->first; NULL != current; current = current->next)
                counter += 1;

        return counter;
}
