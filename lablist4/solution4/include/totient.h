// totient.h
// Maksymilian Garczynski

#ifndef TOTIENT_H
#define TOTIENT_H

#include <stdint.h>

// The only name this library exports. The prime factorisation it is
// built on, and the type that carries the factors, are private to
// src/totient.c and cannot be named by a client.
uint64_t totient(uint64_t n);

#endif
