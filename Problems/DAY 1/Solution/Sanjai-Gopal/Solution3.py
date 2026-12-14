"""
Problem: B - Recollect Numbers (Codeforces 2201B)
Issue: #51

Approach:
- With 2n cards (two of each 1..n), the greedy algorithm takes at least n turns
  (when every pair is adjacent: [1, 1, 2, 2, ..., n, n]) and at most 2n - 1 turns.
- Therefore, if k < n or k > 2n - 1, no valid arrangement exists ("NO").
- Otherwise, let m = k - n + 1. When m == 1, pair every number adjacently.
  For m >= 2, interleave the first m pairs as [1, 2, 3, 1, 4, 2, ..., m, m-2, m-1, m]
  which takes 2m - 1 turns, followed by the remaining n - m adjacent pairs taking
  n - m turns, totaling (2m - 1) + (n - m) = k turns.

Time Complexity: O(n) per test case
Space Complexity: O(n)
"""

import sys


def solve():
    data = list(map(int, sys.stdin.buffer.read().split()))
    t = data[0]
    out = []
    idx = 1
    for _ in range(t):
        n = data[idx]
        k = data[idx + 1]
        idx += 2

        if k < n or k > 2 * n - 1:
            out.append("NO")
            continue

        out.append("YES")
        m = k - n + 1
        if m == 1:
            ans = []
            for x in range(1, n + 1):
                ans.append(str(x))
                ans.append(str(x))
            out.append(" ".join(ans))
        else:
            ans = ["1", "2"]
            for x in range(3, m + 1):
                ans.append(str(x))
                ans.append(str(x - 2))
            ans.append(str(m - 1))
            ans.append(str(m))
            for x in range(m + 1, n + 1):
                ans.append(str(x))
                ans.append(str(x))
            out.append(" ".join(ans))

    sys.stdout.write("\n".join(out) + "\n")


if __name__ == "__main__":
    solve()