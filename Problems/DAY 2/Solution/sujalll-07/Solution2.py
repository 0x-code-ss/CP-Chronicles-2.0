# Problem: E. Martian Luck

# Thought Process:
# The digital root of a positive number in base k depends
# on its remainder modulo (k - 1).
# Use prefix sums and a dictionary to count substrings
# having the required remainder.
# Handle all-zero substrings separately because only
# the number zero has a digital root of zero.

# Time Complexity: O(n) on average.
# Space Complexity: O(n).

# Optimizations:
# Use a dictionary instead of an array because k can be 10^9.
# Avoid constructing actual substring numbers.
# Avoid nested loops and repeated digit summation.
# Use buffered input for faster execution.

# Potential Mistakes:
# Allocating an array of size k, causing memory errors.
# Treating digital root 0 and k - 1 as identical.
# Forgetting to initialize the prefix frequency with {0: 1}.
# Counting all-zero substrings when b = k - 1.

# Learnings:
# Digital roots can be calculated using modular arithmetic.
# Prefix sums and hashing efficiently count substrings.
# Special cases involving zero require separate handling.

import sys

data = list(map(int, sys.stdin.buffer.read().split()))

k, b, n = data[:3]
a = data[3:]

zero_count = 0
consecutive_zeros = 0

# Count all-zero substrings
for digit in a:
    if digit == 0:
        consecutive_zeros += 1
        zero_count += consecutive_zeros
    else:
        consecutive_zeros = 0

if b == 0:
    print(zero_count)

else:
    mod = k - 1
    target = b % mod

    freq = {0: 1}
    prefix = 0
    ans = 0

    for digit in a:
        prefix = (prefix + digit) % mod

        required = (prefix - target) % mod

        ans += freq.get(required, 0)

        freq[prefix] = freq.get(prefix, 0) + 1

    # Remove all-zero substrings
    if b == k - 1:
        ans -= zero_count

    print(ans)