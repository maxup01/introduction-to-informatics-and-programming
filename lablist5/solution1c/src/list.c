#include "list.h"
#include <stdlib.h>

uint64_t *get(const List *const list, const size_t i) {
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

bool put(List *const list, const size_t i, const uint64_t value) {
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

bool insert(List *const list, const size_t i, const uint64_t value) {
        size_t counter = 0;

        Node *new_node = malloc(sizeof(Node));
        new_node->next = NULL;
        new_node->value = value;

        if (0 == i) {
                free(new_node);

                return false;
        }

        Node *node = list->first;

        if (1 == i) {
                new_node->next = node;
                list->first = new_node;

                return true;
        }

        while (counter < (i - 1) && NULL != node) {
                node = node->next;
                counter += 1;
        }

        if (NULL != node) {
                new_node->next = node->next;
                node->next = new_node;
                return true;
        }

        free(new_node);

        return false;
}

void delete(List *const list, const size_t i) {
        size_t counter = 0;

        if (0 == i) {
                return;
        }

        Node *node = list->first;

        if (1 == i) {
                list->first = node->next;

                if (NULL != node) {
                        free(node);
                }

                return;
        }

        while (counter < (i - 1) && NULL != node) {
                node = node->next;
                counter += 1;
        }

        if (NULL != node) {
                Node *to_delete = node->next;
                node->next = to_delete->next;

                free(to_delete);

                return;
        }

        return;
}
