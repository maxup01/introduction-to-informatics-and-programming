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
        size_t op_len = strlen(op);

        char *num_str = argv[2];
        int64_t num = atoi(num_str);

        if (num <= 0) {
                printf("invalid number");

                return 0;
        }

        if (strncmp(op, "ip", op_len)) {
                bool result = is_prime((uint64_t)num);

                if (result) {
                        printf("true");
                } else {
                        printf("false");
                }
        } else if (strncmp(op, "pr", op_len)) {
                uint64_t prime_count = prime_number_count((uint64_t)num);

                printf("%ull", prime_count);
        } else if (strncmp(op, "pn", op_len)) {
                uint64_t result = nth_prime((uint64_t)num);

                printf("%ull", result);
        } else {
                printf("invalid operand");
        }

        return 0;
}
