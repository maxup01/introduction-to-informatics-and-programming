#include "list.h"
#include <inttypes.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static bool read_value(int64_t *value) {
        printf("Value: ");

        if (1 == scanf("%" SCNd64, value))
                return true;

        int c;

        while ((c = getchar()) != '\n' && EOF != c)
                ;

        printf("Error - invalid value!\n");

        return false;
}

int main() {
        char command[20];
        bool cont = true;
        int64_t r;
        list l = malloc(sizeof(list_t));

        l->first = l->last = NULL;

        while (cont) {
                printf("Command: ");

                if (1 != scanf("%19s", command))
                        break;

                if (!strcmp(command, "pop")) {
                        if (!is_empty(l)) {
                                r = pop(l);
                                printf("Result: %" PRId64 "\n", r);
                        } else {
                                printf("Error - stack is empty!\n");
                        }
                } else if (!strcmp(command, "push")) {
                        if (read_value(&r)) {
                                push(l, r);
                                printf("Result: OK\n");
                        }
                } else if (!strcmp(command, "append")) {
                        if (read_value(&r)) {
                                append(l, r);
                                printf("Result: OK\n");
                        }
                } else if (!strcmp(command, "print")) {
                        printf("Result: ");
                        print(l);
                } else if (!strcmp(command, "length")) {
                        printf("Result: %d\n", length(l));
                } else if (!strcmp(command, "exit")) {
                        cont = false;
                } else {
                        printf("Error - unknown command!\n");
                }
        }

        while (!is_empty(l))
                pop(l);

        free(l);

        return 0;
}
