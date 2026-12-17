/*
 * Problem: Codeforces 2167E - khba Loves to Sleep!
 * Approach:
 *   We want to pick k distinct integer positions in [0, x] so that the minimum
 *   distance d from any friend a[i] to any chosen teleport is maximized.
 *   Binary search on d in [0, x]:
 *   - If d == 0, every integer in [0, x] is allowed (and x + 1 >= k).
 *   - For d >= 1, after sorting and deduplicating friend positions a[],
 *     the allowed teleport positions are the disjoint integer intervals:
 *       [0, a[0] - d], [a[i-1] + d, a[i] - d] for i = 1..m-1, and [a[m-1] + d, x].
 *   d is feasible iff the sum of lengths of these valid intervals is at least k.
 *   After finding the maximum feasible d, greedily take k integers from these intervals.
 *
 * Time Complexity: O(n log n + (n + k) log x) per test case.
 * Space Complexity: O(n + k) per test case.
 */

#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

static void solve() {
    int n, k;
    long long x;
    cin >> n >> k >> x;

    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());
    a.erase(unique(a.begin(), a.end()), a.end());
    int m = static_cast<int>(a.size());

    auto can_place = [&](long long d) -> bool {
        if (d == 0) {
            return true;
        }
        long long total = 0;
        if (a[0] - d >= 0) {
            total += (a[0] - d) + 1;
            if (total >= k) return true;
        }
        for (int i = 1; i < m; ++i) {
            long long left = a[i - 1] + d;
            long long right = a[i] - d;
            if (left <= right) {
                total += (right - left) + 1;
                if (total >= k) return true;
            }
        }
        if (x >= a[m - 1] + d) {
            total += (x - (a[m - 1] + d)) + 1;
            if (total >= k) return true;
        }
        return total >= k;
    };

    long long lo = 0, hi = x;
    while (lo < hi) {
        long long mid = lo + (hi - lo + 1) / 2;
        if (can_place(mid)) {
            lo = mid;
        } else {
            hi = mid - 1;
        }
    }

    long long d = lo;
    vector<long long> ans;
    ans.reserve(k);

    if (d == 0) {
        for (int i = 0; i < k; ++i) {
            ans.push_back(i);
        }
    } else {
        auto take_range = [&](long long l, long long r) {
            if (l > r || static_cast<int>(ans.size()) >= k) return;
            for (long long pos = l; pos <= r && static_cast<int>(ans.size()) < k; ++pos) {
                ans.push_back(pos);
            }
        };

        take_range(0, a[0] - d);
        for (int i = 1; i < m && static_cast<int>(ans.size()) < k; ++i) {
            take_range(a[i - 1] + d, a[i] - d);
        }
        take_range(a[m - 1] + d, x);
    }

    for (int i = 0; i < k; ++i) {
        if (i > 0) cout << ' ';
        cout << ans[i];
    }
    cout << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin >> t)) {
        return 0;
    }
    while (t--) {
        solve();
    }
    return 0;
}
