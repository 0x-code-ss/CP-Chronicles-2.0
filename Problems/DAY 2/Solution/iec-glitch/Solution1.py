# Approach:
# Sort the lantern positions, then take the maximum of the two boundary gaps
# (arr[0] and l - arr[-1]) and half of each gap between adjacent lanterns.
#
# Time Complexity: O(n log n) due to sorting
# Space Complexity: O(n) for storing the lantern positions

n,l=map(int,input().split())
arr=sorted(map(int,input().split()))
maxi=max(arr[0],l-arr[-1])
for i in range(1,n):
    maxi=max(maxi,(arr[i]-arr[i-1])/2)
print(f"{maxi:.10f}")
