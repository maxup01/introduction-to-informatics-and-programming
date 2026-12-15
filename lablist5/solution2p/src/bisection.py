# bisection.py
# Maksymilian Garczynski

from typing import Callable

__all__ = ["findZero"]


def findZero(f: Callable[[float], float], a: float, b: float, eps: float) -> float:
    if not a < b:
        raise ValueError("a must be less than b")

    if not eps > 0:
        raise ValueError("eps must be positive")

    fa = f(a)

    if not fa * f(b) < 0:
        raise ValueError("f(a) and f(b) must have opposite signs")

    while (b - a) / 2 > eps:
        mid = a + (b - a) / 2
        fmid = f(mid)

        if 0 == fmid:
            return mid

        if fa * fmid < 0:
            b = mid
        else:
            a = mid
            fa = fmid

    return a + (b - a) / 2
