#include <bits/stdc++.h>
using namespace std;

// Approach: Meet in the Middle — compute all subsequence sums modulo m for the
// left half [0, n/2) and right half [n/2, n), sort the right sums, and for
// each left sum `x`, binary search `m - x` to pick the largest y < m - x
// (no wraparound) and test wraparound with r.back().
// Time Complexity: O((n / 2) * 2^(n / 2))
// Space Complexity: O(2^(n / 2))
void solve() {
    int n;
    long long m;
    cin >> n >> m;

    vector<long long> a(n);
    for (auto &v : a) cin >> v;

    int mid = n / 2;

    vector<long long> l, r;

    for (int mask = 0; mask < (1 << mid); mask++) {
        long long sum = 0;

        for (int i = 0; i < mid; i++) {
            if (mask & (1 << i)) {
                sum = (sum + a[i]) % m;
            }
        }

        l.push_back(sum);
    }

    for (int mask = 0; mask < (1 << (n - mid)); mask++) {
        long long sum = 0;

        for (int i = 0; i < n - mid; i++) {
            if (mask & (1 << i)) {
                sum = (sum + a[mid + i]) % m;
            }
        }

        r.push_back(sum);
    }

    sort(r.begin(), r.end());

    long long ans = 0;

    for (long long x : l) {
        ans = max(ans, x);

        auto it = lower_bound(r.begin(), r.end(), m - x);

        if (it != r.begin()) {
            ans = max(ans, x + *prev(it));
        }

        if (it != r.end()) {
            ans = max(ans, (x + r.back()) % m);
        }
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}
