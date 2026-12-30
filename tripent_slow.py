def tp(n):
    """
    Tripent Pair function.

    Returns the non-negative integer pair (a, b) satisfying
        3a + 5b = n
    for which a + b is minimal.

    Requires n >= 8.
    """
    if n < 8:
        raise ValueError("tp(n) is defined only for n >= 8")

    # We want the largest possible b.
    # b must satisfy n - 5b ≡ 0 (mod 3).
    for b in range(n // 5, -1, -1):
        remainder = n - 5 * b

        if remainder % 3 == 0:
            a = remainder // 3
            return (a, b)

    # For n >= 8, a solution always exists.
    raise ValueError("No valid Tripent Pair exists")


def atp(a, b):
    """
    Associated Tripent Pair function.

    Returns n = 3a + 5b.
    """
    if a < 0 or b < 0:
        raise ValueError("a and b must be non-negative")

    return 3 * a + 5 * b


for n in range(8, 40960):
    a, b = tp(n)
    print(f"tp({n}) = ({a}, {b})   atp = {atp(a, b)}")
