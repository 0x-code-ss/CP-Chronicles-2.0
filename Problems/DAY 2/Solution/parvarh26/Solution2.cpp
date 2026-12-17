#include <bits/stdc++.h>
using namespace std;

// Approach: Binary search on the maximum minimum distance `d` in [0, x].
// For a candidate `d`, each friend at a[i] forbids [a[i] - d + 1, a[i] + d - 1];
// scan sorted positions to count valid uncovered integers and check if count >= k.
// Reconstruct `k` teleport coordinates using the optimal distance `lo`.
// Time Complexity: O((n + k) log(x + 2)) per test case (with O(n log n) sort)
// Space Complexity: O(n + k)
void solve() {
    int n, k; long long x;
    cin >> n >> k >> x;
    vector<long long> a(n);
    for (auto &v : a) cin >> v;
    sort(a.begin(), a.end());
    auto check = [&](long long d) {
        long long cur = 0, cnt = 0;
        for (int i = 0; i < n; i++) {
            long long L = max(0LL, a[i] - d + 1);
            long long R = min(x, a[i] + d - 1);
            if (L > cur) cnt += L - cur;
            cur = max(cur, R + 1);
        }
        if (cur <= x) cnt += x - cur + 1;
        return cnt >= k;
    };
    long long lo = 0, hi = x + 1;
    while (lo + 1 < hi) {
        long long mid = lo + (hi - lo) / 2;
        if (check(mid)) lo = mid;
        else hi = mid;
    }
    vector<long long> ans;
    long long cur = 0;
    for (int i = 0; i < n && (int)ans.size() < k; i++) {
        long long L = max(0LL, a[i] - lo + 1);
        long long R = min(x, a[i] + lo - 1);
        while (cur < L && (int)ans.size() < k) {
            ans.push_back(cur++);
        }
        cur = max(cur, R + 1);
    }
    while (cur <= x && (int)ans.size() < k) {
        ans.push_back(cur++);
    }
    for (auto v : ans) cout << v << " ";
    cout << '\n';
}

int main() {
    int t; cin >> t;
    while (t--) solve();
    return 0;
}
