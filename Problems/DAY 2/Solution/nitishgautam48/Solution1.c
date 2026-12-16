#include <stdio.h>
#include <stdlib.h>

// Approach: Sort the lantern positions, find the biggest gap between adjacent
//           lanterns and divide by 2, then compare that with the uncovered
//           distances at both ends of the street (0 to first, last to l).
// Time Complexity: O(n log n) due to sorting the lantern positions
// Space Complexity: O(1) extra space beyond the input array (in-place qsort)

int cmp(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}

int main() {
    int n, l;
    if (scanf("%d %d", &n, &l) != 2) return 0;

    int a[1005];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    qsort(a, n, sizeof(int), cmp);

    int max_gap = 0;
    for (int i = 1; i < n; i++) {
        if (a[i] - a[i - 1] > max_gap) {
            max_gap = a[i] - a[i - 1];
        }
    }

    double ans = max_gap / 2.0;
    if (a[0] > ans) ans = a[0];
    if (l - a[n - 1] > ans) ans = l - a[n - 1];

    printf("%.10f\n", ans);
    return 0;
}
