#include <stdio.h>
#include <stdlib.h>
#include <algorithm>

// Approach: Sort the friends' positions and binary search on the minimum distance D.
//           For a given D >= 1, count valid integer spots across the allowed intervals
//           [0, a[0] - D], [a[i] + D, a[i+1] - D], and [a[n-1] + D, x]. If even D = 1
//           cannot fit k teleports, D = 0 and we output 0..k-1; otherwise print k spots
//           from those intervals.
// Time Complexity: O(n log n + n log x + k) per test case
// Space Complexity: O(1) extra space beyond the input array (in-place sort)

int can(long long d, int n, long long k, long long x, long long *a) {
    long long total = 0;

    if (a[0] - d >= 0) {
        total += a[0] - d + 1;
    }

    for (int i = 0; i < n - 1; i++) {
        long long l = a[i] + d;
        long long r = a[i + 1] - d;
        if (r >= l) {
            total += r - l + 1;
        }
    }

    if (x >= a[n - 1] + d) {
        total += x - (a[n - 1] + d) + 1;
    }

    return total >= k;
}

void solve() {
    int n;
    long long k, x;
    if (scanf("%d %lld %lld", &n, &k, &x) != 3) return;

    long long *a = (long long *)malloc(n * sizeof(long long));
    for (int i = 0; i < n; i++) {
        scanf("%lld", &a[i]);
    }

    std::sort(a, a + n);

    long long lo = 1, hi = x, best = 0;
    while (lo <= hi) {
        long long mid = lo + (hi - lo) / 2;
        if (can(mid, n, k, x, a)) {
            best = mid;
            lo = mid + 1;
        } else {
            hi = mid - 1;
        }
    }

    long long printed = 0;
    if (best == 0) {
        for (long long p = 0; p < k; p++) {
            printf("%lld%c", p, ++printed == k ? '\n' : ' ');
        }
    } else {
        for (long long p = 0; p <= a[0] - best && printed < k; p++) {
            printf("%lld%c", p, ++printed == k ? '\n' : ' ');
        }
        for (int i = 0; i < n - 1 && printed < k; i++) {
            for (long long p = a[i] + best; p <= a[i + 1] - best && printed < k; p++) {
                printf("%lld%c", p, ++printed == k ? '\n' : ' ');
            }
        }
        for (long long p = a[n - 1] + best; p <= x && printed < k; p++) {
            printf("%lld%c", p, ++printed == k ? '\n' : ' ');
        }
    }

    free(a);
}

int main() {
    int t;
    if (scanf("%d", &t) == 1) {
        while (t--) solve();
    }
    return 0;
}