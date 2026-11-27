#include "include/prime.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char **argv) {
        if (argc < 3) {
                printf("Additional parameter required");
                return 0;
        }

        char *op = argv[1];

        char *num_str = argv[2];
        int64_t num = atoi(num_str);

        if (num <= 0) {
                printf("invalid number");

                return 0;
        }

        if (0 == strcmp(op, "ip")) {
                bool result = is_prime((uint64_t)num);

                if (result) {
                        printf("true");
                } else {
                        printf("false");
                }
        } else if (0 == strcmp(op, "pn")) {
                uint64_t prime_count = prime_number_count((uint64_t)num);

                printf("%llu", prime_count);
        } else if (0 == strcmp(op, "pr")) {
                uint64_t result = prime((uint64_t)num);

                printf("%llu", result);
        } else {
                printf("invalid operand");
        }

        return 0;
}
