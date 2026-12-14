# Problem: CSES 3422 - Third Permutation
# Approach:
#   - If n == 2, no third permutation exists since a[i] != b[i] leaves 0 valid values.
#   - For n <= 4, iterate over all n! <= 24 permutations and output the first valid one.
#   - For n >= 5, start with c = [1..n]. For each index i where c[i] == a[i] or c[i] == b[i],
#     find an index j such that swapping c[i] and c[j] satisfies both positions i and j.
#     At most 4 indices are forbidden (2 where c[j] hits a[i]/b[i], 2 where c[i] hits a[j]/b[j]),
#     so for n >= 5 a valid j is guaranteed to exist and is found in O(1) amortized checks.
# Time Complexity: O(n)
# Space Complexity: O(n)

import itertools
import sys


def solve() -> None:
    data = sys.stdin.buffer.read().split()
    if not data:
        return
    n = int(data[0])
    a = list(map(int, data[1 : n + 1]))
    b = list(map(int, data[n + 1 : 2 * n + 1]))

    if n == 2:
        print("IMPOSSIBLE")
        return

    if n <= 4:
        for perm in itertools.permutations(range(1, n + 1)):
            if all(perm[i] != a[i] and perm[i] != b[i] for i in range(n)):
                print(" ".join(map(str, perm)))
                return
        print("IMPOSSIBLE")
        return

    c = list(range(1, n + 1))
    for i in range(n):
        if c[i] == a[i] or c[i] == b[i]:
            for j in range(n):
                if (
                    c[j] != a[i]
                    and c[j] != b[i]
                    and c[i] != a[j]
                    and c[i] != b[j]
                ):
                    c[i], c[j] = c[j], c[i]
                    break

    print(" ".join(map(str, c)))


if __name__ == "__main__":
    solve()
