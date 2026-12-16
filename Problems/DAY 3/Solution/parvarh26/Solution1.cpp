#include <bits/stdc++.h>
using namespace std;

// Approach: Meet in the Middle — split array into two halves of size m = n/2
// and n - m, generate all subset sums for both halves, sort the right-half
// sums, and accumulate counts matching `x - s` via equal_range.
// Time Complexity: O((n / 2) * 2^(n / 2))
// Space Complexity: O(2^(n / 2))
void solve() {
    int n;
    long long x;
    cin >> n >> x;

    vector<long long> a(n);
    for (auto &v : a) cin >> v;

    int m = n / 2;

    vector<long long> l, r;

    for (int mask = 0; mask < (1 << m); mask++) {
        long long sum = 0;
        for (int i = 0; i < m; i++) {
            if (mask & (1 << i)) sum += a[i];
        }
        l.push_back(sum);
    }

    for (int mask = 0; mask < (1 << (n - m)); mask++) {
        long long sum = 0;
        for (int i = 0; i < n - m; i++) {
            if (mask & (1 << i)) sum += a[m + i];
        }
        r.push_back(sum);
    }

    sort(r.begin(), r.end());

    long long ans = 0;

    for (long long s : l) {
        if (s <= x) {
            auto range = equal_range(r.begin(), r.end(), x - s);
            ans += range.second - range.first;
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
