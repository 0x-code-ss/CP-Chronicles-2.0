# Problem: Meet in the Middle

# Thought Process:
# Divide the array into two halves.
# Generate all possible subset sums for both halves.
# For every subset sum s in the second half, find how
# many subset sums in the first half equal x - s.
# Add these frequencies to obtain the final answer.

# Time Complexity: O(2^(n/2)) on average.
# Space Complexity: O(2^(n/2)).

# Optimizations:
# Use Meet in the Middle instead of generating all 2^n subsets.
# Use a dictionary to count subset sum frequencies.
# Ignore subset sums greater than x because all elements
# are positive.

# Potential Mistakes:
# Using brute force, which causes Time Limit Exceeded.
# Using dynamic programming with an array of size x.
# Using a set instead of a dictionary and losing duplicates.
# Forgetting to include the empty subset with sum 0.

# Learnings:
# Meet in the Middle reduces exponential search space.
# Hashing allows efficient lookup of complementary sums.
# Duplicate elements at different indices must be counted
# as separate choices.

import sys

data = list(map(int, sys.stdin.buffer.read().split()))

n, x = data[:2]
a = data[2:]

left = a[:n // 2]
right = a[n // 2:]


def subset_sums(arr):
    sums = [0]

    for num in arr:
        sums += [s + num for s in sums if s + num <= x]

    return sums


left_sums = subset_sums(left)
right_sums = subset_sums(right)

freq = {}

for s in left_sums:
    freq[s] = freq.get(s, 0) + 1

ans = 0

for s in right_sums:
    ans += freq.get(x - s, 0)

print(ans)