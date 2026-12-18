# Problem: B. Archer

# Thought Process:
# SmallR shoots first with probability p = a / b.
# Zanoes shoots with probability q = c / d.
# If both miss, the game returns to its initial state.
# Use the infinite geometric series formula to calculate
# the probability that SmallR eventually wins.

# Time Complexity: O(1).
# Space Complexity: O(1).

# Optimizations:
# Use a direct mathematical formula instead of simulation.
# Avoid unnecessary loops and floating-point accumulation.

# Potential Mistakes:
# Forgetting that SmallR shoots first.
# Incorrectly calculating the probability of both missing.
# Using integer division instead of floating-point division.

# Learnings:
# Repeated independent events can form geometric series.
# Mathematical formulas can replace iterative simulations.

a, b, c, d = map(int, input().split())

ans = (a * d) / (a * d + b * c - a * c)

print(f"{ans:.15f}")