// totient.c
// Maksymilian Garczynski

#include "include/totient.h"

#include <stddef.h>

#define MAX_DISTINCT_FACTORS 16

typedef struct {
        uint64_t primes[MAX_DISTINCT_FACTORS];
        size_t count;
} factorization;

static factorization factorize(uint64_t n) {
        factorization result = {.count = 0};

        for (uint64_t d = 2; n > 1; d++) {
                if (0 == n % d) {
                        result.primes[result.count++] = d;

                        while (0 == n % d) {
                                n /= d;
                        }
                }
        }

        return result;
}

uint64_t totient(uint64_t n) {
        if (n < 1) {
                return 0;
        }

        factorization f = factorize(n);
        uint64_t result = n;

        for (size_t i = 0; i < f.count; i++) {
                result -= result / f.primes[i];
        }

        return result;
}
