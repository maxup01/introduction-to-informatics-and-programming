#include "list.h"
#include <malloc.h>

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

        return 0;
}
