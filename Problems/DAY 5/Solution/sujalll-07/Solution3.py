# Problem: D. Segments Covering

# Thought Process:
# First calculate the probability that no segment exists.
# For every selected segment, multiply this probability
# by the ratio of its existence and non-existence probabilities.
# Define dp[i] as the weighted number of ways to cover
# cells 1 through i exactly once.
# For a segment [l, r], transition from dp[l-1] to dp[r].
# Multiply dp[m] by the initial probability to get the answer.

# Time Complexity: O(n + m + log(MOD)).
# Space Complexity: O(n + m).

# Optimizations:
# Group segments according to their ending positions.
# Use batch modular inversion instead of calculating
# a separate modular inverse for every segment.
# Avoid sorting and checking overlapping segment combinations.
# Use buffered input for faster execution.

# Potential Mistakes:
# Using normal division instead of modular inverses.
# Forgetting to include probabilities of absent segments.
# Using dp[l] instead of dp[l-1].
# Forgetting to initialize dp[0] = 1.
# Allowing overlapping segments or uncovered cells.

# Learnings:
# Dynamic programming can solve probability-based problems.
# Modular inverses represent division under a prime modulus.
# Batch inversion reduces repeated modular exponentiation.
# Probability products can simplify independent events.

import sys

MOD = 998244353

input = sys.stdin.buffer.readline

n, m = map(int, input().split())

segments = []
prefix = [1]

denominator = 1

for _ in range(n):
    l, r, p, q = map(int, input().split())

    diff = q - p

    segments.append((l, r, p, diff))

    prefix.append(prefix[-1] * diff % MOD)

    denominator = denominator * q % MOD

# Probability that all segments are absent
base = prefix[n] * pow(denominator, MOD - 2, MOD) % MOD

# Batch modular inversion
inverse = pow(prefix[n], MOD - 2, MOD)

ending = [[] for _ in range(m + 1)]

for i in range(n - 1, -1, -1):

    l, r, p, diff = segments[i]

    inv_diff = inverse * prefix[i] % MOD

    inverse = inverse * diff % MOD

    weight = p * inv_diff % MOD

    ending[r].append((l - 1, weight))

# Dynamic programming
dp = [0] * (m + 1)
dp[0] = 1

for r in range(1, m + 1):

    value = 0

    for previous, weight in ending[r]:
        value += dp[previous] * weight

    dp[r] = value % MOD

print(base * dp[m] % MOD)