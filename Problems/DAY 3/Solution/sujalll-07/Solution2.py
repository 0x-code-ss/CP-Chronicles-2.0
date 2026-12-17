# Problem: XOR Paths

# Thought Process:
# Every path from (0, 0) to (n-1, n-1) requires
# exactly 2*n-2 moves.
# Divide the path into two halves using Meet in the Middle.
# Perform DFS from the starting cell to the middle diagonal
# and store the frequency of each XOR value.
# Perform reverse DFS from the ending cell to the same diagonal.
# Match the XOR values to obtain paths with total XOR equal to 0.
# Remove the duplicate contribution of the middle cell.

# Time Complexity: O(2^n) on average.
# Space Complexity: O(2^n).

# Optimizations:
# Use Meet in the Middle instead of exploring complete paths.
# Use dictionaries to store XOR frequencies.
# Stop DFS when the middle diagonal is reached.
# Match only paths ending at the same middle cell.

# Potential Mistakes:
# Counting the middle cell twice in the final XOR.
# Matching paths from different middle cells.
# Using a set instead of a dictionary and losing frequencies.
# Exploring all complete paths, causing Time Limit Exceeded.

# Learnings:
# Meet in the Middle can be applied to grid-based problems.
# XOR operations can be reversed using x ^ x = 0.
# Hashing efficiently counts matching partial paths.

import sys

input = sys.stdin.readline

n = int(input())
a = [list(map(int, input().split())) for _ in range(n)]

freq = [{} for _ in range(n)]

ans = 0


def forward(i, j, xor):
    xor ^= a[i][j]

    # Reached the middle diagonal
    if i + j == n - 1:
        freq[i][xor] = freq[i].get(xor, 0) + 1
        return

    if i + 1 < n:
        forward(i + 1, j, xor)

    if j + 1 < n:
        forward(i, j + 1, xor)


def backward(i, j, xor):
    global ans

    xor ^= a[i][j]

    # Reached the middle diagonal
    if i + j == n - 1:
        required = xor ^ a[i][j]
        ans += freq[i].get(required, 0)
        return

    if i > 0:
        backward(i - 1, j, xor)

    if j > 0:
        backward(i, j - 1, xor)


forward(0, 0, 0)
backward(n - 1, n - 1, 0)

print(ans)