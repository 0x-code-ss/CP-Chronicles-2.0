# Problem: E. khba Loves to Sleep!

# Thought Process:
# Sort the positions of all friends.
# Use binary search to find the maximum possible minimum
# distance (d) between any friend and any teleport.
# For a given distance d, calculate the number of valid
# integer positions where teleports can be placed.
# If at least k valid positions exist, increase d.
# Otherwise, decrease d.
# Finally, construct k distinct teleport positions using
# the maximum feasible distance.

# Time Complexity: O(n log n + n log(x + 1) + k) per test case.
# Space Complexity: O(n + k).

# Optimizations:
# Use binary search instead of checking every possible distance.
# Count valid positions using intervals instead of iterating
# through all positions from 0 to x.
# Stop counting once at least k valid positions are found.

# Potential Mistakes:
# Forgetting the intervals before the first friend and
# after the last friend.
# Incorrectly counting inclusive interval boundaries.
# Not handling duplicate friend positions.
# Not handling the case where the optimal distance is zero.

# Learnings:
# Binary search can be applied to optimization problems
# when the feasibility condition is monotonic.
# Large coordinate ranges can be processed efficiently
# using intervals instead of individual positions.

import sys

input = sys.stdin.readline


def possible(a, k, x, d):
    if d == 0:
        return True

    count = max(0, a[0] - d + 1)

    if count >= k:
        return True

    for i in range(len(a) - 1):
        left = a[i] + d
        right = a[i + 1] - d

        if left <= right:
            count += right - left + 1

        if count >= k:
            return True

    count += max(0, x - a[-1] - d + 1)

    return count >= k


def solve():
    n, k, x = map(int, input().split())
    a = sorted(set(map(int, input().split())))

    low = 0
    high = x
    ans = 0

    while low <= high:
        mid = (low + high) // 2

        if possible(a, k, x, mid):
            ans = mid
            low = mid + 1
        else:
            high = mid - 1

    if ans == 0:
        print(*range(k))
        return

    result = []

    intervals = [(0, a[0] - ans)]

    for i in range(len(a) - 1):
        intervals.append(
            (a[i] + ans, a[i + 1] - ans)
        )

    intervals.append((a[-1] + ans, x))

    for left, right in intervals:
        while left <= right and len(result) < k:
            result.append(left)
            left += 1

        if len(result) == k:
            break

    print(*result)


t = int(input())

for _ in range(t):
    solve()