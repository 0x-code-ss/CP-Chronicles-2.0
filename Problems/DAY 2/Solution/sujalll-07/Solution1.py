# Problem: B. Vanya and Lanterns

# Thought Process:
# Sort the lantern positions in ascending order.
# Calculate the distance from the start to the first lantern
# and from the last lantern to the end of the street.
# Find half the distance between consecutive lanterns.
# The maximum of these values is the minimum required radius.

# Time Complexity: O(n log n) due to sorting.
# Space Complexity: O(n) for storing the lantern positions.

# Optimizations:
# Directly calculate the minimum radius instead of using
# binary search or checking every point on the street.

# Potential Mistakes:
# Forgetting to consider the starting and ending points.
# Dividing the boundary distances by 2.
# Using integer division instead of floating-point division.

# Learnings:
# Sorting simplifies distance-based problems.
# Greedy approaches can eliminate unnecessary binary search.
# Boundary conditions are important for accurate results.

n, l = map(int, input().split())
a = list(map(int, input().split()))

a.sort()

d = max(a[0], l - a[n - 1])

for i in range(n - 1):
    gap = (a[i + 1] - a[i]) / 2
    d = max(d, gap)

print(f"{d:.10f}")