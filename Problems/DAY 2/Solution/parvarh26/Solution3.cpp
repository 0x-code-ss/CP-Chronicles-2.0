#include <bits/stdc++.h>
using namespace std;

// Approach: Binary search the maximum achievable median value `mid` across [0, 2*n].
// For a fixed `mid`, classify each pair (a[i], b[i]) by how many elements are >= `mid`:
//   - type 2 (both >= mid): contributes unconditionally (+1 positive group).
//   - type 1 (mixed): neutral, never hurts positivity.
//   - type 0 (both < mid): consecutive type-0 indices can be merged into one block
//     so each maximal contiguous run of type-0 elements contributes 1 negative block.
// Checking `one > zero` tests feasibility of achieving median >= `mid`.
// Time Complexity: O(n log n) per test case
// Space Complexity: O(n)
void solve() {
    int n; cin >> n;
    vector<int> a(n), b(n);
    for (int &x : a) cin >> x;
    for (int &x : b) cin >> x;
    auto check = [&](int mid) {
        int one = 0, zero = 0;
        int prev = -1;
        for (int i = 0; i < n; i++) {
            int type = (a[i] >= mid) + (b[i] >= mid);
            if (type == 1) continue;
            if (type == 2) {
                one++;
                prev = 1;
            }
            if (type == 0) {
                if (prev != 0) zero++;
                prev = 0;
            }
        }
        return one > zero;
    };
    int lo = 0, hi = 2 * n;
    while (lo < hi) {
        int mid = lo + (hi - lo + 1) / 2;
        if (check(mid)) lo = mid;
        else hi = mid - 1;
    }
    cout << lo << '\n';
}

int main() {
    int t; cin >> t;
    while (t--) solve();
    return 0;
}
