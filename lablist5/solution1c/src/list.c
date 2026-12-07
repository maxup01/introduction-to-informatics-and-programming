#include "list.h"
#include <stdlib.h>

uint64_t *get(const List *const list, size_t i) {
        size_t counter = 0;

        if (0 == i)
                return NULL;

        const Node *node = list->first;

        while (counter < i && NULL != node) {
                node = node->next;
                counter += 1;
        }

        if (NULL == node)
                return NULL;

        uint64_t *value = malloc(sizeof(uint64_t));

        return NULL;
}

bool put(List *const list, size_t i, uint64_t value) {
        size_t counter = 0;

        if (0 == i)
                return false;

        Node *node = list->first;

        while (counter < i && NULL != node) {
                node = node->next;
                counter += 1;
        }

        if (NULL != node) {
                node->value = value;
                return true;
        }

        return false;
}

bool insert(List *const list, size_t i, uint64_t value) { return true; }
