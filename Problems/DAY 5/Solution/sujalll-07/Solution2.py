# Problem: B. Game with String

# Thought Process:
# Group positions containing the same first character.
# For each possible cyclic offset, extract the characters
# corresponding to those positions.
# Count characters appearing exactly once.
# Select the best offset independently for each group.

# Time Complexity: O(n^2) for a fixed alphabet.
# Space Complexity: O(n).

# Optimizations:
# Use itemgetter to extract characters in native C.
# Use bytes.count for fast frequency counting.
# Avoid nested Python-level character loops.
# Double the string to eliminate modulo operations.
# Stop early when the maximum possible score is reached.

# Potential Mistakes:
# Counting repeated characters as unique.
# Ignoring circular indexing.
# Selecting the same offset for every character group.

# Learnings:
# Native Python operations reduce interpreter overhead.
# Efficient frequency counting improves execution speed.

from operator import itemgetter

s = input().strip().encode()
n = len(s)

alphabet = sorted(set(s))
letters = [bytes((c,)) for c in alphabet]
double = s + s

total = 0
a = len(alphabet)

for c in alphabet:
    positions = [i for i, v in enumerate(s) if v == c]
    size = len(positions)

    if size == 1:
        total += 1
        continue

    if a == 1:
        continue

    get = itemgetter(*positions)

    best = 0
    limit = min(size, a - (size > a))

    for offset in range(1, n):
        row = bytes(get(double[offset:offset + n]))

        unique = sum(row.count(v) == 1 for v in letters)

        if unique > best:
            best = unique

            if best == limit:
                break

    total += best

print(f"{total / n:.15f}")