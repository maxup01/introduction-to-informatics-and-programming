# prime.py
# Maksymilian Garczynski

__all__ = ["is_prime", "prime_number_count", "prime"]


def is_prime(n: int) -> bool:
    if n < 2:
        return False
    if n < 4:
        return True
    if n % 2 == 0 or n % 3 == 0:
        return False

    i = 5

    while i <= n // i:
        if n % i == 0 or n % (i + 2) == 0:
            return False

        i += 6

    return True


def prime_number_count(n: int) -> int:
    if n < 2:
        return 0

    count = 1

    for i in range(3, n + 1, 2):
        if is_prime(i):
            count += 1

    return count


def prime(n: int) -> int:
    if 0 == n:
        return 0
    elif 1 == n:
        return 2

    primes = [2]
    number = 3

    while len(primes) < n:
        number_is_prime = True

        for i in range(1, len(primes)):
            if 0 == number % primes[i]:
                number_is_prime = False
                break

        if number_is_prime:
            primes.append(number)

        number += 2

    return primes[-1]
