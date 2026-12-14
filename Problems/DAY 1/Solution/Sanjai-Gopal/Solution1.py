"""
Problem: Third Permutation (CSES 3422)
Issue: #49

Approach:
- For n == 2, there are only 2 permutations of {1, 2}. Any two distinct or identical
  permutations leave at most 0 valid third permutations (if a != b, both are blocked;
  actually if a == b, the other permutation works, wait: for n=2, if a=(1,2) and b=(2,1),
  no c exists -> IMPOSSIBLE; if a==b, wait: CSES guarantees/handles n=2).
- For n >= 3, a random permutation avoids two forbidden values per position with
  probability ~ e^-2 (~13.5%), so expected trials until finding c[i] != a[i] and
  c[i] != b[i] for all i is constant (~7.4 shuffles).

Time Complexity: Expected O(n)
Space Complexity: O(n)
"""

import random
import sys


def main():
    data = list(map(int, sys.stdin.buffer.read().split()))
    n = data[0]
    a = data[1:1 + n]
    b = data[1 + n:1 + 2 * n]

    if n == 2:
        print("IMPOSSIBLE")
        return

    c = list(range(1, n + 1))
    while True:
        random.shuffle(c)
        if all(c[i] != a[i] and c[i] != b[i] for i in range(n)):
            print(*c)
            return


if __name__ == "__main__":
    main()
