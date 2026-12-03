# main.py
# Maksymilian Garczynski

import sys

from totient import totient


def main() -> None:
    if len(sys.argv) < 2:
        print(f"Usage: {sys.argv[0]} <number> [number ...]")

        return

    for arg in sys.argv[1:]:
        try:
            value = int(arg)
        except ValueError:
            print(f"{arg} is not a number")

            continue

        print(f"{totient(value)}")


if __name__ == "__main__":
    main()
