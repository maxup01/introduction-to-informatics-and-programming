# totient.py
# Maksymilian Garczynski

__all__ = ["totient"]


def _factorize(n: int) -> list[int]:
    primes = list()
    d = 2

    while n > 1:
        if 0 == n % d:
            primes.append(d)

            while 0 == n % d:
                n //= d

        d += 1

    return primes


def totient(n: int) -> int:
    if n < 1:
        return 0

    result = n

    for p in _factorize(n):
        result -= result // p

    return result
