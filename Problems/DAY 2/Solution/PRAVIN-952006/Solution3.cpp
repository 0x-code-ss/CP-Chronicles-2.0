/*
 * Problem: Codeforces 2229D - Me When Median Problem
 * Approach:
 *   Binary search on the maximum achievable final value x = min(a_1, b_1).
 *   For a candidate threshold x, map every element >= x to 1 and < x to 0.
 *   Each column (a_i, b_i) then has sum 0 (00), 1 (01), or 2 (11):
 *   - Merging a (01) column with any column leaves the other column unchanged
 *     (01 + 00 -> 00, 01 + 11 -> 11, 01 + 01 -> 01), so (01) columns can be
 *     absorbed away.
 *   - Merging two adjacent (00) columns collapses them into a single (00), so
 *     every maximal run of (00) columns not separated by a (11) column counts
 *     as just one (00).
 *   - Each remaining (00) cancels out one (11) into (01), which is then
 *     absorbed by another (11).
 *   Thus x is achievable iff (# of (11) columns) > (# of maximal (00) runs
 *   between (11) columns).
 *
 * Time Complexity: O(n log V) per test case, where V is the value range.
 * Space Complexity: O(n) per test case.
 */

#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

static void solve() {
    int n;
    cin >> n;

    vector<long long> a(n), b(n);
    long long lo = 0, hi = 0;
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        if (i == 0 || a[i] < lo) lo = a[i];
        if (i == 0 || a[i] > hi) hi = a[i];
    }
    for (int i = 0; i < n; ++i) {
        cin >> b[i];
        if (b[i] < lo) lo = b[i];
        if (b[i] > hi) hi = b[i];
    }

    auto feasible = [&](long long x) -> bool {
        int ones = 0;
        int zero_blocks = 0;
        bool in_zero_block = false;
        for (int i = 0; i < n; ++i) {
            int s = (a[i] >= x ? 1 : 0) + (b[i] >= x ? 1 : 0);
            if (s == 0) {
                if (!in_zero_block) {
                    ++zero_blocks;
                    in_zero_block = true;
                }
            } else if (s == 2) {
                ++ones;
                in_zero_block = false;
            }
        }
        return ones > zero_blocks;
    };

    while (lo < hi) {
        long long mid = lo + (hi - lo + 1) / 2;
        if (feasible(mid)) {
            lo = mid;
        } else {
            hi = mid - 1;
        }
    }

    cout << lo << '\n';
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
