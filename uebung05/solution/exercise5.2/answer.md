## a) pmax = 2000

There are **303 primes** up to 2000. The last ten are:

1931, 1933, 1949, 1951, 1973, 1979, 1987, 1993, 1997, 1999

## b) How far can the sieve go?

The limiting factor is **memory**, not computation time. A `bool` takes 1 byte per number:

| pmax | Memory | Assessment |
|------|--------|------------|
| 10⁶  | ≈ 1 MB | trivial, runs in milliseconds |
| 10⁹  | ≈ 1 GB | only works if enough free RAM is available; runtime of several seconds up to minutes |

Expected problems:

- **Memory:** Around 10⁹ (1 GB), `new bool[pmax+1]` becomes critical. If not enough RAM is available, the program fails with `bad_alloc` (or the system starts swapping and becomes extremely slow).
- **`int` overflow:** The largest `int` is 2,147,483,647 (≈ 2.1·10⁹). Beyond that, `pmax` cannot be entered, and `i * i` and `j += i` in the sieve loops overflow. This is still safe for 10⁹, but not close to 2.1·10⁹.
- **Runtime:** The sieve needs about n·log log n steps, so it grows almost linearly with pmax. For very large arrays, cache misses make it slower than expected.

Possible improvements: store single bits instead of `bool` (10⁹ numbers ≈ 125 MB) or store only odd numbers (half the memory).