# Approach:
# Output (1, 1), (1, 2), and (i, i) for i = 3..n.
# (1, 1) and (1, 2) give distance 1; against (i, i) they produce all odd distances 3..2n-3
# and even distances 4..2n-2, while (3, 3) and (4, 4) give distance 2 for n >= 4.
#
# Time Complexity: O(n) per test case
# Space Complexity: O(1) auxiliary space

t=int(input())
for _ in range(t):
    n=int(input())
    print(1,1)
    print(1,2)
    for i in range(3,n+1):
        print(i,i)
