"""
Problem: E - Cells Arrangement (Codeforces 1968E)
Issue: #50

Approach:
- To maximize the number of distinct Manhattan distances among n cells on an n x n grid,
  place the first two cells at (1, 1) and (1, 2) (giving distance 1), and place the
  remaining n - 2 cells along the main diagonal at (x, x) for x = 3..n.
- This achieves the theoretical maximum of 2n - 2 distinct Manhattan distances for n >= 4
  (and optimal counts for n = 2 and n = 3).

Time Complexity: O(n) per test case
Space Complexity: O(n) for output buffering
"""

import sys


def solve():
    data = list(map(int, sys.stdin.buffer.read().split()))
    t = data[0]
    out = []
    for i in range(1, t + 1):
        n = data[i]
        out.append("1 1")
        out.append("1 2")
        for x in range(3, n + 1):
            out.append(f"{x} {x}")
    sys.stdout.write("\n".join(out) + "\n")


if __name__ == "__main__":
    solve()
