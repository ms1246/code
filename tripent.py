def tp(n):
    """
    Tripent Pair function.

    Returns the canonical pair (a, b) satisfying
        3a + 5b = n
    with minimum a + b.
    """
    if n < 8:
        raise ValueError("tp(n) is defined only for n >= 8")

    # Required value of b modulo 3
    b0 = (2 * n) % 3

    # Largest b <= n/5 having the correct remainder modulo 3
    b = b0 + 3 * ((n // 5 - b0) // 3)

    a = (n - 5 * b) // 3

    return (a, b)


def atp(a, b):
    """Associated Tripent Pair function."""
    if a < 0 or b < 0:
        raise ValueError("a and b must be non-negative")

    return 3 * a + 5 * b


for n in range(8, 40960):
    a, b = tp(n)
    print(f"tp({n}) = ({a}, {b})   atp = {atp(a, b)}")
