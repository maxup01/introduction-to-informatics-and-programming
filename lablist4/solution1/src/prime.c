#include "include/prime.h"
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

bool is_prime(uint64_t n) {
        if (n < 2)
                return false;
        if (n < 4)
                return true;
        if (n % 2 == 0 || n % 3 == 0)
                return false;

        for (uint64_t i = 5; i <= n / i; i += 6) {
                if (n % i == 0 || n % (i + 2) == 0)
                        return false;
        }
        return true;
}

uint64_t prime_number_count(uint64_t n) {
        if (n < 2) {
                return 0;
        }

        uint64_t count = 1;

        for (uint64_t i = 3; i <= n; i += 2) {
                if (is_prime(i)) {
                        count++;
                }
        }

        return count;
}

uint64_t prime(uint64_t n) {
        if (0 == n)
                return 0;
        else if (1 == n)
                return 2;

        uint64_t prime_count = 1;
        uint64_t *primes = malloc(n * sizeof(uint64_t));
        primes[0] = 2;

        for (uint64_t number = 3; prime_count < n; number += 2) {
                bool is_prime = true;

                for (size_t i = 1; i < prime_count; i++) {
                        if (0 == number % primes[i]) {
                                is_prime = false;
                                break;
                        }
                }

                if (is_prime) {
                        primes[prime_count++] = number;
                }
        }

        uint64_t res = primes[prime_count - 1];

        free(primes);

        return res;
}
