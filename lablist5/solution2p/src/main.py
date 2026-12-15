# main.py
# Maksymilian Garczynski

import math

from bisection import findZero


def f(x: float) -> float:
    return math.cos(x / 2)


a, b = 2, 4


print(f"{'eps':>8} {'x':>18} {'|x - pi|':>12}")

for k in range(1, 9):
    eps = 10**-k
    x = findZero(f, a, b, eps)

    print(f"{eps:>8.0e} {x:>18.12f} {abs(x - math.pi):>12.3e}")
