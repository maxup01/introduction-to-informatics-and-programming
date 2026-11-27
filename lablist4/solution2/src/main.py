# main.py
# Maksymilian Garczynski

import sys

from prime import is_prime, prime, prime_number_count


def main() -> None:
    if len(sys.argv) < 3:
        print("Additional parameter required", end="")

        return

    op = sys.argv[1]
    num_str = sys.argv[2]

    try:
        num = int(num_str)
    except ValueError:
        num = 0

    if num <= 0:
        print("invalid number", end="")

        return

    if "ip" == op:
        if is_prime(num):
            print("true", end="")
        else:
            print("false", end="")
    elif "pn" == op:
        print(prime_number_count(num), end="")
    elif "pr" == op:
        print(prime(num), end="")
    else:
        print("invalid operand", end="")


if __name__ == "__main__":
    main()
