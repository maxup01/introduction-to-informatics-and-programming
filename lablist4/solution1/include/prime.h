#ifndef PRIME_H
#define PRIME_H

#include <stdbool.h>
#include <stdint.h>

bool is_prime(uint64_t n);
uint64_t prime_number_count(uint64_t n);
uint64_t nth_prime(uint64_t n);

#endif
