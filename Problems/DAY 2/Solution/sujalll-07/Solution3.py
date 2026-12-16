# Problem: D. Me When Median Problem

# Thought Process:
# Use binary search to find the maximum possible answer.
# For a candidate median value mid, classify each column:
# 0: Both elements are smaller than mid.
# 1: Exactly one element is greater than or equal to mid.
# 2: Both elements are greater than or equal to mid.
#
# Columns of type 1 act as neutral elements.
# Consecutive groups of type 0 can be merged together.
# Count type 2 columns and groups of type 0,
# ignoring type 1 columns.
# If the number of type 2 columns exceeds the number
# of type 0 groups, the candidate median is achievable.

# Time Complexity: O(n log n) per test case.
# Space Complexity: O(n) for storing both arrays.

# Optimizations:
# Use binary search over the answer instead of trying
# every possible sequence of operations.
# Avoid creating and sorting multisets repeatedly.
# Check feasibility in a single traversal.

# Potential Mistakes:
# Counting individual type 0 columns instead of groups.
# Treating type 1 columns as separators between zero groups.
# Using a non-strict comparison between the two counts.
# Incorrectly handling the case where n = 1.

# Learnings:
# Complex operations can be simplified using threshold-based
# classification.
# Binary search can efficiently solve maximization problems
# with monotonic feasibility conditions.

import sys

input = sys.stdin.readline


def possible(a, b, n, mid):
    good = 0
    bad = 0
    previous = -1

    for i in range(n):
        count = int(a[i] >= mid) + int(b[i] >= mid)

        if count == 2:
            good += 1
            previous = 2

        elif count == 0:
            if previous != 0:
                bad += 1

            previous = 0

    return good > bad


def solve():
    n = int(input())
    a = list(map(int, input().split()))
    b = list(map(int, input().split()))

    low = 1
    high = 2 * n
    ans = 1

    while low <= high:
        mid = (low + high) // 2

        if possible(a, b, n, mid):
            ans = mid
            low = mid + 1
        else:
            high = mid - 1

    print(ans)


t = int(input())

for _ in range(t):
    solve()