// main.c
// Maksymilian Garczynski

#include "include/totient.h"

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv) {
        if (argc < 2) {
                printf("Usage: %s <number> [number ...]\n", argv[0]);

                return 1;
        }

        for (int i = 1; i < argc; i++) {
                char *end = NULL;
                unsigned long long value = strtoull(argv[i], &end, 10);

                if (end == argv[i] || '\0' != *end) {
                        printf("%s is not a number\n", argv[i]);

                        continue;
                }

                printf("totient(%llu) = %llu\n", value,
                       totient((uint64_t)value));
        }

        return 0;
}
