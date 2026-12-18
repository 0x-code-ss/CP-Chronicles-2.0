# Problem: C. Even Positions

# Thought Process:
# Traverse the bracket sequence from left to right.
# Maintain the balance of opening and closing brackets.
# At an unknown position, place an opening bracket if
# the balance is zero. Otherwise, place a closing bracket.
# The cost of a regular bracket sequence equals the sum
# of its prefix balances.

# Time Complexity: O(n) per test case.
# Space Complexity: O(1) auxiliary space.

# Optimizations:
# Avoid generating all possible bracket sequences.
# Avoid using a stack to calculate matching distances.
# Calculate the minimum cost in a single traversal.

# Potential Mistakes:
# Allowing the bracket balance to become negative.
# Always replacing unknown positions with opening brackets.
# Incorrectly calculating the distance between brackets.

# Learnings:
# Greedy algorithms can minimize bracket nesting.
# Prefix balance can directly calculate bracket pair costs.

import sys

input = sys.stdin.readline

t = int(input())

for _ in range(t):
    n = int(input())
    s = input().strip()

    balance = 0
    cost = 0

    for ch in s:
        if ch == '_':
            if balance == 0:
                balance += 1
            else:
                balance -= 1

        elif ch == '(':
            balance += 1

        else:
            balance -= 1

        cost += balance

    print(cost)